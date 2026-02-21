#ifndef FIXED_HPP
#define FIXED_HPP
# include <iostream>

class Fixed
{
	private:
		int _fixedPointNumber;
		static const int _numberFractionalBits = 8;
	public:
		Fixed();
		~Fixed();
		Fixed (const int number);
		Fixed (const float number);
		Fixed (const Fixed &copyFixed);
		Fixed& operator=(const Fixed &copyFixed);
		int toInt(void) const;
		float toFloat(void) const;
		int getRawBits(void) const;
		void setRawBits(const int raw);

};

std::ostream &operator<<(std::ostream &os, const Fixed &fixed);

#endif