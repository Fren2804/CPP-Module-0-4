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
		Fixed(int num);
		Fixed(float num);
		Fixed(const Fixed& copyFixed);
		int toInt() const;
		float toFloat() const;
		void setRawBits(const int raw);
		Fixed& operator=(const Fixed& copyFixed);

		bool operator>(const Fixed& fixed) const;
		bool operator<(const Fixed& fixed) const;
		bool operator>=(const Fixed& fixed) const;
		bool operator<=(const Fixed& fixed) const;
		bool operator==(const Fixed& fixed) const;
		bool operator!=(const Fixed& fixed) const;

		Fixed operator+(const Fixed& fixed);
		Fixed operator-(const Fixed& fixed);
		Fixed operator*(const Fixed& fixed);
		Fixed operator/(const Fixed& fixed);

		Fixed& operator++();
		Fixed operator++(int);
		Fixed& operator--();
		Fixed operator--(int);

		static Fixed& min(Fixed& fixed1, Fixed& fixed2);
		static const Fixed& min(const Fixed& fixed1, const Fixed& fixed2);
		static Fixed& max(Fixed& fixed1, Fixed& fixed2);
		static const Fixed& max(const Fixed& fixed1, const Fixed& fixed2);


};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);

#endif