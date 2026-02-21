# include "Fixed.hpp"
# include <iostream>



int main(void)
{
	Fixed	a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;
	std::cout << Fixed::min( a, b ) << std::endl;


	Fixed c = 23;
	Fixed d = 43.04f;

	std::cout << Fixed::max( c, d ) << std::endl;
	std::cout << Fixed::min( c, d ) << std::endl;

	Fixed e = 23;
	if (e == c)
	{
		std::cout << "Same value" << std::endl;
	}
	if (e != d)
	{
		std::cout << "Different value" << std::endl;
	}

	std::cout << "Value e / c = " << e/c << std::endl;
	std::cout << "Value (e - c) / d = " << (e - c) / d  << std::endl;

	std::cout << a << std::endl;
	std::cout << --a << std::endl;
	std::cout << a << std::endl;
	std::cout << a-- << std::endl;
	std::cout << a << std::endl;

	/*Fixed a4 = 123.456f;
	Fixed n4 = 0.01f;
	Fixed p4 = a4 * n4;
	std::cout << p4 << std::endl;*/

	return 0;
}

