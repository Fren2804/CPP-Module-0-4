# include "Fixed.hpp"
# include <iostream>

Fixed::Fixed() : _fixedPointNumber(0)
{
	std::cout << "Default constructor called." << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Default destructor called." << std::endl;
}

Fixed::Fixed(const Fixed& copyFixed)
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

void Fixed::setRawBits(const int raw)
{
	_fixedPointNumber = raw;
}

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called." << std::endl;
	return (_fixedPointNumber);
}