#include "ScalarConverter.hpp"
#include <iomanip>

ScalarConverter::ScalarConverter(){}
ScalarConverter::ScalarConverter(const ScalarConverter &other){(void)other;}
ScalarConverter& ScalarConverter::operator=(const ScalarConverter &other){
	(void)other;
	return *this;
}
ScalarConverter::~ScalarConverter(){}

enum Type { CHAR, INT, FLOAT, DOUBLE, SSTR, INVALID };

bool is_sstr(const std::string& str)
{
	return (str == "nan"  ||
			str == "nanf" ||
			str == "+inf" ||
			str == "+inff"||
			str == "-inf" ||
			str == "-inff");
}

bool is_char(const std::string &str)
{
	return (str.length() == 1 && !isdigit(str[0]) && isprint(str[0]));
}

bool is_int(const std::string &str)
{
	size_t i = (str[0] == '+' || str[0] == '-') ? 1 : 0;
	if (i >= str.length())
		return false;
	for (; i < str.length(); i++)
		if (!isdigit(str[i]))
			return false;
	return true;
}

bool is_float(const std::string &str)
{
	if (str.empty())
		return (false);

	size_t i = 0;

	if (str[i] == '+' || str[i] == '-')
		i++;

	bool hasDigitBeforeDot = false;
	bool hasDigitAfterDot = false;
	bool hasDot = false;

	for (; i < str.length(); i++)
	{
		if (isdigit(str[i]))
		{
			if (!hasDot)
				hasDigitBeforeDot = true;
			else
				hasDigitAfterDot = true;
		}
		else if (str[i] == '.' && !hasDot)
			hasDot = true;
		else if (str[i] == 'f' && i == str.length() - 1)
			return (hasDot && hasDigitBeforeDot && hasDigitAfterDot);
		else
			return (false);
	}

	return (false);
}
bool is_double(const std::string &str)
{
	if (str.empty())
		return false;

	size_t i = 0;

	if (str[i] == '+' || str[i] == '-')
		i++;

	bool hasDigitBeforeDot = false;
	bool hasDigitAfterDot = false;
	bool hasDot = false;

	for (; i < str.length(); i++)
	{
		if (isdigit(str[i]))
		{
			if (!hasDot)
				hasDigitBeforeDot = true;
			else
				hasDigitAfterDot = true;
		}
		else if (str[i] == '.' && !hasDot)
			hasDot = true;
		else
			return false;
	}

	return (hasDot && hasDigitBeforeDot && hasDigitAfterDot);
}

static Type input_type(const std::string &str)
{
	if (is_sstr(str))
	return SSTR;

	if (is_char(str))
		return CHAR;

	if (is_int(str))
		return INT;

	if (is_float(str))
		return FLOAT;

	if (is_double(str))
		return DOUBLE;

	return INVALID;
}

long	ft_atoi(const char *str)
{
	long	sign;
	long	num;

	sign = 1;
	num = 0;
	if (!str || *str == '\0')
		return (2147483648);
	if ((*str == '-' || *str == '+') && *(str + 1))
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	else if (*str == '-' || *str == '+')
		return (2147483648);
	while (*str >= '0' && *str <= '9')
	{
		num = (num * 10) + (*str - '0');
		if ((num * sign) > 2147483647 || (num * sign) < -2147483648)
			return (2147483648);
		str++;
	}
	if (*str != '\0')
		return (2147483648);
	return (sign * num);
}

static void ft_cast(const std::string &str, Type type)
{
    double input;

    if (type == CHAR)
        input = static_cast<double>(str[0]);
    else if (type == INT)
        input = std::strtod(str.c_str(), NULL);
    else if (type == FLOAT)
        input = std::strtod(str.c_str(), NULL);
    else if (type == DOUBLE)
        input = std::strtod(str.c_str(), NULL);
    else
        return;

    char  c = static_cast<char>(input);
    int   i = static_cast<int>(input);
    float f = static_cast<float>(input);

    // ---- CHAR ----
    if (input < 0 || input > 127)
        std::cout << "char: impossible\n";
    else if (!isprint(c))
        std::cout << "char: Non displayable\n";
    else
        std::cout << "char: '" << c << "'\n";

    // ---- INT ----
    if (input > 2147483647 || input < -2147483648)
        std::cout << "int: impossible\n";
    else
        std::cout << "int: " << i << "\n";

    // ---- FLOAT ----
// ---- FLOAT ----
std::cout << std::fixed << std::setprecision(1);
std::cout << "float: " << f << "f\n";

// ---- DOUBLE ----
std::cout << "double: " << input << "\n";
}

static void ft_sstr(const std::string &str)
{
	if (str == "nan" || str == "nanf")
		std::cout << "char: impossible\nint: impossible\nfloat: nanf\ndouble: nan" << std::endl;
	else if (str == "+inf" || str == "+inff")
		std::cout << "char: impossible\nint: impossible\nfloat: +inff\ndouble: +inf" << std::endl;
	else if (str == "-inf" || str == "-inff")
		std::cout << "char: impossible\nint: impossible\nfloat: -inff\ndouble: -inf" << std::endl;
}

void ScalarConverter::convert(const std::string &str)
{
	Type type = input_type(str);
	if (type == INVALID)
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: impossible" << std::endl;
		std::cout << "double: impossible" << std::endl;
	
		return ;
	}
	else if (type == SSTR)
	{
		ft_sstr(str);
		return ;
	}
	ft_cast(str, type);
}
