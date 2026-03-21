#include "BitcoinExchange.hpp"
#include <fstream>
#include <sstream>

BitcoinExchange::BitcoinExchange()
{
	this->prase_data_file("data.csv");
}

BitcoinExchange::BitcoinExchange(const std::string &filename)
{
	this->prase_data_file(filename);
}

void BitcoinExchange::prase_data_file(const std::string &filename)
{
	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw "Failed to open data file!";
	std::string price;
	std::string date;
	std::getline(file, price);

	while (std::getline(file, price))
	{
		date = price.substr(0, price.find(','));
		price = price.substr(price.find(',') + 1);
		data.insert(std::make_pair(date, std::atof(price.c_str())));
	}
	file.close();
}

std::string remove_spaces(const std::string &str)
{
	std::string result;

	for (size_t i = 0; i < str.length(); i++)
	{
		if (str[i] != ' ' && str[i] != '\t')
			result += str[i];
	}

	return (result);
}

bool BitcoinExchange::is_valid_date(const std::string &date)
{
	if (date.length() != 10 || date[4] != '-' || date[7] != '-')
		return false;

	int year = std::atoi(date.substr(0, 4).c_str());
	int month = std::atoi(date.substr(5, 2).c_str());
	int day = std::atoi(date.substr(8, 2).c_str());

	if (year < 2009 || year > 2023)
		return false;
	if (month < 1 || month > 12)
		return false;
	if (day < 1)
		return false;

	// days per month
	int days_in_month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	
	// check for leap year (February has 29 days)
	if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)))
		days_in_month[1] = 29;
	
	if (day > days_in_month[month - 1])
		return false;

	return true;
}

void BitcoinExchange::parce_input_file(const std::string &filename)
{
	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw "Failed to open input file";
	std::string num;
	std::string date;
	std::string line;

	std::getline(file, line);
	while (getline(file, line))
	{
		size_t pos = line.find('|');
		if (pos == std::string::npos)
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}

		date = remove_spaces(line.substr(0, pos));
		num  = remove_spaces(line.substr(pos + 1));

		if (num.empty() || date.empty() || !is_valid_date(date))
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}

		std::stringstream ss(num);
		double value;
		ss >> value;

		if (ss.fail() || !ss.eof())
		{
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}

		if (value < 0)
		{
			std::cerr << "Error: not a positive number." << std::endl;
			continue;
		}
		if (value > 1000)
		{
			std::cerr << "Error: too large a number." << std::endl;
			continue;
		}

		std::map<std::string, double>::iterator it = data.lower_bound(date);

		if (it == data.begin() && it->first != date)
		{
			std::cerr << "Error: date not found in data" << std::endl;
			continue;
		}

		if (it == data.end() || it->first != date)
			it--;

		std::cout << date << " => " << value << " = " << value * it->second << std::endl;
	}
	file.close();
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other): data(other.data){}
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
		this->data = other.data;
	return *this;
}

BitcoinExchange::~BitcoinExchange(){}
