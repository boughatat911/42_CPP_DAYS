#include "Fixed.hpp"

Fixed::Fixed()
{
	
}
Fixed::Fixed(const Fixed& other)
{

}
Fixed &Fixed::operator=(const Fixed& other)
{
	
}
	// ~Fixed();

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

