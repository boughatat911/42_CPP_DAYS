#include "Fixed.hpp"

Fixed::Fixed() : fixed_point(0)
{
	// std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other) : fixed_point(other.fixed_point)
{
	// std::cout << "Copy constructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed& other)
{
	// std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->fixed_point = other.fixed_point;
	return *this;
}

Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int i)
{
	// std::cout << "Int constructor called" << std::endl;
	this->fixed_point = i << bit;
}

Fixed::Fixed(const float f)
{
	this->fixed_point = (int)roundf(f * (1 << bit));
}

//-----------------------------------------------------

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

//-----------------------------------------------------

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

//-----------------------------------------------------

Fixed &Fixed::operator++()
{
	this->fixed_point++;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed temp(*this);
	this->fixed_point++;
	return temp;
}

Fixed &Fixed::operator--()
{
	this->fixed_point--;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed temp(*this);
	this->fixed_point--;
	return temp;
}

//-----------------------------------------------------

float Fixed::toFloat(void) const
{
	return (float)this->fixed_point / (1 << bit);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	return (a > b) ? a : b;
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return os;
}
