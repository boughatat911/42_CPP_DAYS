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

	Fixed(const int i);
	Fixed(float f);

	// Converters
	float	toFloat(void) const;
	int		 toInt(void) const;
};

std::ostream& operator<<(std::ostream& os, const Fixed& f);

#endif
