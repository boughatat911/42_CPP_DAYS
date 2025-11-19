// #ifndef FIXED_HPP
// #define FIXED_HPP

// #include <iostream>
// #include <cmath>

// class Fixed
// {
// 	private:
// 		int fixed_point;
// 		static const int bit;


// 	public:
// 		Fixed();
// 		Fixed(const int i);
// 		Fixed::Fixed(float f);
// 		// ~Fixed();
// 		float toFloat( void ) const;
// 		int toInt( void ) const;


// };
// 	std::ostream& operator<<(std::ostream& os, const Fixed& f);

// #endif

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

	// Exercise 01 constructors
	Fixed(const int i);
	Fixed(float f);

	// Converters
	float toFloat(void) const;
	int toInt(void) const;

	// Getters/Setters (required in Ex00, so keep them)
	int getRawBits(void) const;
	void setRawBits(int const raw);
};

// Free function: must be outside the class
std::ostream& operator<<(std::ostream& os, const Fixed& f);

#endif
