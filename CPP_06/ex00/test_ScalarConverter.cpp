#include "ScalarConverter.hpp"
#include <limits>
#include <cmath>
#include <iomanip>
#include <cstdlib>
#include <cerrno>

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter &other) { (void)other; }
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) { (void)other; return *this; }
ScalarConverter::~ScalarConverter() {}

enum Type { CHAR, INT, FLOAT, DOUBLE, INVALID };

// Check if string is a single printable character
static bool isChar(const std::string &str)
{
	return (str.length() == 1 && !isdigit(str[0]) && isprint(str[0]));
}

// Check if string is an integer
static bool isInt(const std::string &str)
{
	size_t i = (str[0] == '+' || str[0] == '-') ? 1 : 0;
	if (i >= str.length())
		return false;
	for (; i < str.length(); i++)
		if (!isdigit(str[i]))
			return false;
	return true;
}

// Helper to validate decimal format (must have digits before AND after dot)
static bool hasValidDecimal(const std::string &str)
{
	size_t i = (str[0] == '+' || str[0] == '-') ? 1 : 0;
	size_t dot = str.find('.');
	if (dot == std::string::npos || dot <= i || dot >= str.length() - 1)
		return false;
	
	for (; i < str.length(); i++)
		if (str[i] != '.' && !isdigit(str[i]))
			return false;
	return true;
}

// Check if string is a float
static bool isFloat(const std::string &str)
{
	if (str == "-inff" || str == "+inff" || str == "nanf")
		return true;
	if (str.length() < 4 || str[str.length() - 1] != 'f')
		return false;
	return hasValidDecimal(str.substr(0, str.length() - 1));
}

// Check if string is a double
static bool isDouble(const std::string &str)
{
	if (str == "-inf" || str == "+inf" || str == "nan")
		return true;
	return hasValidDecimal(str);
}

// Detect input type
static Type detectType(const std::string &str)
{
	if (isChar(str)) return CHAR;
	if (isInt(str)) return INT;
	if (isFloat(str)) return FLOAT;
	if (isDouble(str)) return DOUBLE;
	return INVALID;
}

// Convert string to double value
static double parseValue(const std::string &str, Type type, bool &error)
{
	if (type == CHAR)
		return static_cast<double>(str[0]);
	
	if (type == INT)
	{
		errno = 0;
		long tmp = std::strtol(str.c_str(), NULL, 10);
		if (errno == ERANGE || tmp < -2147483648 || tmp > 2147483647)
			error = true;
		return static_cast<double>(tmp);
	}
	
	std::string parseStr = str;
	if (str == "nanf" || str == "nan")
		return std::numeric_limits<double>::quiet_NaN();
	if (str == "+inff" || str == "+inf")
		return std::numeric_limits<double>::infinity();
	if (str == "-inff" || str == "-inf")
		return -std::numeric_limits<double>::infinity();
	if (type == FLOAT)
		parseStr = str.substr(0, str.length() - 1);
	
	errno = 0;
	double val = std::strtod(parseStr.c_str(), NULL);
	if (errno == ERANGE)
		error = true;
	return val;
}

// Print char conversion
static void printChar(double value, bool error)
{
	if (error || std::isnan(value) || std::isinf(value) || value < 0 || value > 127)
		std::cout << "char: impossible" << std::endl;
	else if (value < 32 || value > 126)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
}

// Print int conversion
static void printInt(double value, bool error)
{
	if (error || std::isnan(value) || std::isinf(value) || 
		value < -2147483648 || value > 2147483647)
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(value) << std::endl;
}

// Print float conversion
static void printFloat(double value, bool error)
{
	if (error)
		std::cout << "float: impossible" << std::endl;
	else if (std::isnan(value))
		std::cout << "float: nanf" << std::endl;
	else if (std::isinf(value))
		std::cout << "float: " << (value > 0 ? "+inff" : "-inff") << std::endl;
	else
		std::cout << "float: " << std::fixed << std::setprecision(1) 
				  << static_cast<float>(value) << "f" << std::endl;
}

// Print double conversion
static void printDouble(double value, bool error)
{
	if (error)
		std::cout << "double: impossible" << std::endl;
	else if (std::isnan(value))
		std::cout << "double: nan" << std::endl;
	else if (std::isinf(value))
		std::cout << "double: " << (value > 0 ? "+inf" : "-inf") << std::endl;
	else
		std::cout << "double: " << std::fixed << std::setprecision(1) << value << std::endl;
}

// Main conversion function
void ScalarConverter::convert(const std::string &str)
{
	Type type = detectType(str);
	bool error = (type == INVALID);
	double value = error ? 0 : parseValue(str, type, error);

	printChar(value, error);
	printInt(value, error);
	printFloat(value, error);
	printDouble(value, error);
}