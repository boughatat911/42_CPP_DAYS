#ifndef FIXED_HPP
# define FIXED_HPP
#include <math.h>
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
	
	// Constructors from int and float
	Fixed(const int i);
	Fixed(const float f);

	// Converters
	float	toFloat(void) const;
	int		toInt(void) const;

	// Static member functions
	static Fixed& min(Fixed& a, Fixed& b);
	static const Fixed& min(const Fixed& a, const Fixed& b);
	static Fixed& max(Fixed& a, Fixed& b);
	static const Fixed& max(const Fixed& a, const Fixed& b);
};

// Overload of the insertion operator
std::ostream& operator<<(std::ostream& os, const Fixed& fixed);


#endif
