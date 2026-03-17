#include "RPN.hpp"
#include <sstream>

RPN::RPN()
{

}

RPN::RPN(const RPN &other)
{
	this->num = other.num;
}

RPN &RPN::operator=(const RPN &other)
{
	if (this != &other)
	{
		this->num = other.num;
	}
	return *this;

}

RPN::~RPN()
{

}

void RPN::parse(const std::string &str)
{
	if (str.empty())
		throw "Error";

	std::stringstream ss(str);
	std::string token;

	while (ss >> token)
	{
		if (token.length() == 1 && isdigit(token[0]))
		{
			num.push(token[0] - '0');
		}
		else if (token == "+" || token == "-" || token == "*" || token == "/")
		{
			if (num.size() < 2)
				throw "Error";

			int b = num.top(); num.pop();
			int a = num.top(); num.pop();

			if (token == "+")
				num.push(a + b);
			else if (token == "-")
				num.push(a - b);
			else if (token == "*")
				num.push(a * b);
			else if (token == "/")
			{
				if (b == 0)
					throw "Error";
				num.push(a / b);
			}
		}
		else
		{
			throw "Error";
		}
	}

	if (num.size() != 1)
		throw "Error";
	std::cout << num.top() << std::endl;
}
