# include "Fixed.hpp"
# include <cmath>

Fixed::Fixed() : _fixedPointNumber(0)
{
	std::cout << "Default constructor called." << std::endl;
}

Fixed::Fixed(const int number) : _fixedPointNumber(number << _numberFractionalBits)
{
	std::cout << "Int constructor called." << std::endl;
	
}

Fixed::Fixed(const float number) : _fixedPointNumber(roundf(number * (1 << _numberFractionalBits)))
{
	std::cout << "Float constructor called." << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Default destructor called." << std::endl;
}

Fixed::Fixed(const Fixed &copyFixed)
{
	std::cout << "Copy constructor called." << std::endl;
	*this = copyFixed;
}

Fixed& Fixed::operator=(const Fixed& copyFixed)
{
	std::cout << "Copy assignment operator called." << std::endl;
	if (this != &copyFixed)
	{
		_fixedPointNumber = copyFixed.getRawBits();
	}
	return (*this);
}


int Fixed::toInt(void) const
{
	return (_fixedPointNumber >> _numberFractionalBits);
}

float Fixed::toFloat(void) const
{
	return (_fixedPointNumber / pow(2, _numberFractionalBits));
}

void Fixed::setRawBits(const int raw)
{
	_fixedPointNumber = raw;
}

int Fixed::getRawBits(void) const
{
	return (_fixedPointNumber);
}

std::ostream &operator<<(std::ostream &os, const Fixed &fixed)
{
	os << fixed.toFloat();
	return (os);
}