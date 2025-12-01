#include "Fixed.hpp"
#include <cmath>

// Default constructor: Initializes fixed_point to 0 (represents 0.0 in fixed-point format)
Fixed::Fixed() : fixed_point(0)
{
	// std::cout << "Default constructor called" << std::endl;
}

// Copy constructor: Creates a new Fixed object by copying the fixed_point value from another Fixed object
Fixed::Fixed(const Fixed& other) : fixed_point(other.fixed_point)
{
	// std::cout << "Copy constructor called" << std::endl;
}

// Copy assignment operator: Assigns the fixed_point value from another Fixed object to this object
Fixed &Fixed::operator=(const Fixed& other)
{
	// std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->fixed_point = other.fixed_point;
	return *this;
}

// Destructor: Cleans up the Fixed object (currently just prints a message)
Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl;
}

// Int constructor: Converts an integer to fixed-point representation by shifting left by 'bit' positions
Fixed::Fixed(const int i)
{
	// std::cout << "Int constructor called" << std::endl;
	this->fixed_point = i << bit;
}

// Float constructor: Converts a float to fixed-point representation by multiplying by 2^bit and rounding
Fixed::Fixed(const float f)
{
	// std::cout << "Float constructor called" << std::endl;
	this->fixed_point = (int)roundf(f * (1 << bit));
}

bool Fixed::operator>(Fixed const &other) const
{
	return this->fixed_point > other.fixed_point;
}


bool Fixed::operator<(Fixed const &other) const
{
	return this->fixed_point < other.fixed_point;
}

bool Fixed::operator>=(Fixed const &other) const
{
	return this->fixed_point >= other.fixed_point;
}

bool Fixed::operator<=(Fixed const &other) const
{
	return this->fixed_point <= other.fixed_point;
}

bool Fixed::operator==(Fixed const &other) const
{
	return this->fixed_point == other.fixed_point;
}

bool Fixed::operator!=(Fixed const &other) const
{
	return this->fixed_point != other.fixed_point;
}


Fixed Fixed::operator+(Fixed const &other) const
{
	Fixed result;
	result.fixed_point = this->fixed_point + other.fixed_point;
	return result;
}

Fixed Fixed::operator-(Fixed const &other) const
{
	Fixed result;
	result.fixed_point = this->fixed_point - other.fixed_point;
	return result;
}

Fixed Fixed::operator*(Fixed const &other) const
{
    Fixed result;
    result.fixed_point = (this->fixed_point * other.fixed_point) >> bit;
    return result;
}

Fixed Fixed::operator/(Fixed const &other) const
{
    Fixed result;
    result.fixed_point = (this->fixed_point << bit) / other.fixed_point;
    return result;
}

// Pre-increment operator: Increments the fixed_point value and returns a reference to the modified object
Fixed &Fixed::operator++()
{
	this->fixed_point++;
	return *this;
}

// Post-increment operator: Returns a copy of the current value, then increments the fixed_point value
Fixed Fixed::operator++(int)
{
	Fixed temp(*this);
	this->fixed_point++;
	return temp;
}

// Pre-decrement operator: Decrements the fixed_point value and returns a reference to the modified object
Fixed &Fixed::operator--()
{
	this->fixed_point--;
	return *this;
}

// Post-decrement operator: Returns a copy of the current value, then decrements the fixed_point value
Fixed Fixed::operator--(int)
{
	Fixed temp(*this);
	this->fixed_point--;
	return temp;
}

// toFloat: Converts the fixed-point value to a float by dividing by 2^bit
float Fixed::toFloat(void) const
{
	return (float)this->fixed_point / (1 << bit);
}

// toInt: Converts the fixed-point value to an integer by shifting right by 'bit' positions (truncates fractional part)
// int Fixed::toInt(void) const
// {
// 	return this->fixed_point >> bit;
// }

// // min (non-const): Returns a reference to the smaller of two Fixed objects (non-const version)
// Fixed& Fixed::min(Fixed& a, Fixed& b)
// {
// 	return (a < b) ? a : b;
// }

// // min (const): Returns a reference to the smaller of two Fixed objects (const version)
// const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
// {
// 	return (a < b) ? a : b;
// }

// max (non-const): Returns a reference to the larger of two Fixed objects (non-const version)
Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	return (a > b) ? a : b;
}

// max (const): Returns a reference to the larger of two Fixed objects (const version)
const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	return (a > b) ? a : b;
}

// operator<<: Overloads the stream insertion operator to output Fixed objects as floats
std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return os;
}
