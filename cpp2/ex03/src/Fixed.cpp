# include "Fixed.hpp"
# include <math.h>

Fixed::Fixed() : _fixedPointNumber(0)
{
	//std::cout << "Default constructor called." << std::endl;
}

Fixed::~Fixed()
{
	//std::cout << "Default destructor called." << std::endl;
}

Fixed::Fixed(int num) : _fixedPointNumber(num << _numberFractionalBits)
{
	//std::cout << "Default int constructor called." << std::endl;
}

Fixed::Fixed(float num) : _fixedPointNumber(roundf(num * (1 << _numberFractionalBits)))
{
	//std::cout << "Default float constructor called." << std::endl;
}

Fixed::Fixed(const Fixed& copyFixed) : _fixedPointNumber(copyFixed._fixedPointNumber)
{
	//std::cout << "Copy constructor called." << std::endl;
}


int Fixed::toInt() const
{
	return (_fixedPointNumber >> 8);
}

float Fixed::toFloat() const
{
    return static_cast<float>(_fixedPointNumber) / (1 << _numberFractionalBits);
}

void Fixed::setRawBits(const int raw)
{
	_fixedPointNumber = raw;
}

Fixed& Fixed::operator=(const Fixed& copyFixed)
{
	std::cout << "Copy assignment operator called." << std::endl;
	if (this != &copyFixed)
	{
		this->_fixedPointNumber = copyFixed._fixedPointNumber;
	}
	return (*this);
}

bool Fixed::operator>(const Fixed& fixed) const
{
	return (this->_fixedPointNumber > fixed._fixedPointNumber);
}

bool Fixed::operator<(const Fixed& fixed) const
{
	return (this->_fixedPointNumber < fixed._fixedPointNumber);
}

bool Fixed::operator>=(const Fixed& fixed) const
{
	return (this->_fixedPointNumber >= fixed._fixedPointNumber);
}

bool Fixed::operator<=(const Fixed& fixed) const
{
	return (this->_fixedPointNumber <= fixed._fixedPointNumber);
}

bool Fixed::operator==(const Fixed& fixed) const
{
	return (this->_fixedPointNumber == fixed._fixedPointNumber);
}

bool Fixed::operator!=(const Fixed& fixed) const
{
	return (this->_fixedPointNumber != fixed._fixedPointNumber);
}

Fixed Fixed::operator+(const Fixed& fixed)
{
	Fixed newFixed;
	newFixed.setRawBits(this->_fixedPointNumber + fixed._fixedPointNumber);

	return (newFixed);
}

Fixed Fixed::operator-(const Fixed& fixed)
{
	Fixed newFixed;
	newFixed.setRawBits(this->_fixedPointNumber - fixed._fixedPointNumber);

	return (newFixed);
}

Fixed Fixed::operator*(const Fixed& fixed)
{
	Fixed newFixed;
	long tmp;
	tmp = static_cast<long>(this->_fixedPointNumber * fixed._fixedPointNumber);
	newFixed.setRawBits(static_cast<int>(tmp >> _numberFractionalBits));

	return (newFixed);
}

Fixed Fixed::operator/(const Fixed& fixed)
{
	if (fixed._fixedPointNumber == 0)
	{
		std::cout << "Divison by zero." << std::endl;
		Fixed newFixed;
		return (newFixed);
	}
	Fixed newFixed;
	long tmp;
	tmp = (static_cast<long>(this->_fixedPointNumber) << _numberFractionalBits) / fixed._fixedPointNumber;
	newFixed.setRawBits(static_cast<int>(tmp));

	return (newFixed);
}

Fixed& Fixed::operator++()
{
	this->_fixedPointNumber ++;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed temp = *this;
	this->_fixedPointNumber ++;

	return (temp);
}

Fixed& Fixed::operator--()
{
	this->_fixedPointNumber --;
	return (*this);
}

Fixed Fixed::operator--(int)
{
	Fixed temp = *this;
	this->_fixedPointNumber --;

	return (temp);
}

Fixed& Fixed::min(Fixed& fixed1, Fixed& fixed2)
{
	if (fixed1 < fixed2)
	{
		return (fixed1);
	}
	return (fixed2);
}

const Fixed& Fixed::min(const Fixed& fixed1, const Fixed& fixed2)
{
	if (fixed1 <= fixed2)
	{
		return (fixed1);
	}
	return (fixed2);
}

Fixed& Fixed::max(Fixed& fixed1, Fixed& fixed2)
{
	if (fixed1 > fixed2)
	{
		return (fixed1);
	}
	return (fixed2);
}

const Fixed& Fixed::max(const Fixed& fixed1, const Fixed& fixed2)
{
	if (fixed1 >= fixed2)
	{
		return (fixed1);
	}
	return (fixed2);
}





std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return (os);
}