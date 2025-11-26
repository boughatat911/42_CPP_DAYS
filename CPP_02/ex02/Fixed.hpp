#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed {
private:
	int                 fixed_point;
	static const int    bit = 8;

public:
	// Orthodox Canonical Form
	Fixed();
	Fixed(const Fixed& other);
	Fixed& operator=(const Fixed& other);
	~Fixed();

	// comparison operators
	bool operator<(Fixed const &other) const;
	bool operator>(Fixed const &other) const;
	bool operator>=(Fixed const &other) const;
	bool operator<=(Fixed const &other) const;
	bool operator==(Fixed const &other) const;
	bool operator!=(Fixed const &other) const;
	
	// arithmetic operators
	Fixed operator+(Fixed const &other) const;
	Fixed operator-(Fixed const &other) const;
	Fixed operator*(Fixed const &other) const;
	Fixed operator/(Fixed const &other) const;

	// increment / decrement 
	Fixed &operator++();    // pre-increment
    Fixed operator++(int);  // post-increment
    Fixed &operator--();    // pre-decrement
    Fixed operator--(int);  // post-decrement
	// Fixed(const int i);
	// Fixed(float f);4

	// Converters
	// float	toFloat(void) const;
	// int		 toInt(void) const;
};


#endif
