#include "BitcoinExchange.hpp"
// m.insert(std::make_pair("ali", 10));
BitcoinExchange::BitcoinExchange()
{

}

BitcoinExchange(const BitcoinExchange &other) : this->data(other->data);
{

}
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
}

BitcoinExchange::~BitcoinExchange(){}
