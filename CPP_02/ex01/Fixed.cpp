#include "Fixed.hpp"

const int bit = 8;

Fixed::Fixed()
{
}
Fixed::Fixed(const int i)
:fixed_point(i << bit)
{
	std::cout << "Int constructor called" << std::endl;
}

// Fixed::~Fixed()
// {
//     std::cout << "Destructor called" << std::endl;
// }


Fixed::Fixed(float f)
:fixed_point(static_cast<int>(roundf(f * (1 << bit))))
{
	std::cout << "Float constructor called" << std::endl;
}



float Fixed::toFloat( void ) const
{
	std::cout << "Float constructor called" << std::endl;
	return fixed_point / static_cast<float>(1 << bit);
}

int Fixed::toInt( void ) const
{
	
	return fixed_point >> bit;
}

std::ostream &operator<<(std::ostream &os, const Fixed &f)
{
	os << f.toFloat();
	return os;
}

// _value = roundf(f * scale)