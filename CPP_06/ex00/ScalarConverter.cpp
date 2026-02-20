#include "ScalarConverter.hpp"
#include <sstream>
#include <limits>
#include <cmath>
#include <iomanip>
#include <cstdlib>
#include <cerrno>

// Private constructors - class is not instantiable
ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter &other) { (void)other; }
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) { (void)other; return *this; }
ScalarConverter::~ScalarConverter() {}

// Enum to identify the type of literal
enum Type {
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
	INVALID
};

// Check if string is a single printable character (not a digit)
static bool isChar(const std::string &str)
{
	return (str.length() == 1 && !isdigit(str[0]) && isprint(str[0]));
}

// Check if string represents a valid integer (with optional +/- sign)
static bool isInt(const std::string &str)
{
	size_t i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (i >= str.length())
		return false;
	while (i < str.length())
	{
		if (!isdigit(str[i]))
			return false;
		i++;
	}
	return true;
}

// Check if string represents a valid float literal (ends with 'f' or special float values)
static bool isFloat(const std::string &str)
{
	if (str == "-inff" || str == "+inff" || str == "nanf")
		return true;
	if (str.length() < 2 || str[str.length() - 1] != 'f')
		return false;
	std::string tmp = str.substr(0, str.length() - 1);
	size_t i = 0;
	if (tmp[i] == '+' || tmp[i] == '-')
		i++;
	bool hasDot = false;
	bool hasDigit = false;
	while (i < tmp.length())
	{
		if (tmp[i] == '.')
		{
			if (hasDot)
				return false;
			hasDot = true;
		}
		else if (isdigit(tmp[i]))
			hasDigit = true;
		else
			return false;
		i++;
	}
	return hasDigit;
}

// Check if string represents a valid double literal (contains decimal point or special double values)
static bool isDouble(const std::string &str)
{
	if (str == "-inf" || str == "+inf" || str == "nan")
		return true;
	size_t i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	bool hasDot = false;
	bool hasDigit = false;
	while (i < str.length())
	{
		if (str[i] == '.')
		{
			if (hasDot)
				return false;
			hasDot = true;
		}
		else if (isdigit(str[i]))
			hasDigit = true;
		else
			return false;
		i++;
	}
	return hasDigit && hasDot;
}

// Detect the type of the literal string (priority: char, int, float, double)
static Type detectType(const std::string &str)
{
	if (isChar(str))
		return CHAR;
	if (isInt(str))
		return INT;
	if (isFloat(str))
		return FLOAT;
	if (isDouble(str))
		return DOUBLE;
	return INVALID;
}

// Print the value converted to char type
// Handle impossible conversions, non-displayable, and out of range values
static void printChar(double value, bool impossible)
{
	if (impossible || std::isnan(value) || std::isinf(value))
		std::cout << "char: impossible" << std::endl;
	else if (value < 0 || value > 127)
		std::cout << "char: impossible" << std::endl;
	else if (value < 32 || value > 126)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
}

// Print the value converted to int type
// Handle impossible conversions (nan, inf, out of range)
static void printInt(double value, bool impossible)
{
	if (impossible || std::isnan(value) || std::isinf(value))
		std::cout << "int: impossible" << std::endl;
	else if (value < std::numeric_limits<int>::min() || value > std::numeric_limits<int>::max())
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(value) << std::endl;
}

// Print the value converted to float type
// Handle special values (nan, inf) and format with precision
static void printFloat(double value, bool impossible)
{
	if (impossible)
		std::cout << "float: impossible" << std::endl;
	else if (std::isnan(value))
		std::cout << "float: nanf" << std::endl;
	else if (std::isinf(value))
		std::cout << "float: " << (value > 0 ? "+inff" : "-inff") << std::endl;
	else
	{
		std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(value) << "f" << std::endl;
	}
}

// Print the value converted to double type
// Handle special values (nan, inf) and format with precision
static void printDouble(double value, bool impossible)
{
	if (impossible)
		std::cout << "double: impossible" << std::endl;
	else if (std::isnan(value))
		std::cout << "double: nan" << std::endl;
	else if (std::isinf(value))
		std::cout << "double: " << (value > 0 ? "+inf" : "-inf") << std::endl;
	else
	{
		std::cout << "double: " << std::fixed << std::setprecision(1) << value << std::endl;
	}
}

// Main conversion function: detects type, converts to double, then prints all conversions
// Handles: char, int, float, double literals and special values (nan, inf)
void ScalarConverter::convert(const std::string &str)
{
	Type type = detectType(str);
	double value = 0;
	bool impossible = false;

	if (type == INVALID)
	{
		impossible = true;
	}
	else if (type == CHAR)
	{
		value = static_cast<double>(str[0]);
	}
	else if (type == INT)
	{
		char *end;
		errno = 0;
		long tmp = std::strtol(str.c_str(), &end, 10);
		if (errno == ERANGE || tmp < std::numeric_limits<int>::min() || tmp > std::numeric_limits<int>::max())
			impossible = true;
		else
			value = static_cast<double>(tmp);
	}
	else if (type == FLOAT)
	{
		if (str == "nanf")
			value = std::numeric_limits<double>::quiet_NaN();
		else if (str == "+inff")
			value = std::numeric_limits<double>::infinity();
		else if (str == "-inff")
			value = -std::numeric_limits<double>::infinity();
		else
		{
			std::string tmp = str.substr(0, str.length() - 1);
			char *end;
			errno = 0;
			value = std::strtod(tmp.c_str(), &end);
			if (errno == ERANGE)
				impossible = true;
		}
	}
	else if (type == DOUBLE)
	{
		if (str == "nan")
			value = std::numeric_limits<double>::quiet_NaN();
		else if (str == "+inf")
			value = std::numeric_limits<double>::infinity();
		else if (str == "-inf")
			value = -std::numeric_limits<double>::infinity();
		else
		{
			char *end;
			errno = 0;
			value = std::strtod(str.c_str(), &end);
			if (errno == ERANGE)
				impossible = true;
		}
	}

	printChar(value, impossible);
	printInt(value, impossible);
	printFloat(value, impossible);
	printDouble(value, impossible);
}