#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed
{
	private:
		int _fixedPointNumber;
		static const int _numberFractionalBits;
	public:
		Fixed();
		~Fixed();
		Fixed(const Fixed& copyFixed);
		Fixed& operator=(const Fixed& copyFixed);
		int getRawBits(void) const;
		void setRawBits(const int raw);
};

#endif