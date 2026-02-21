# include "Fixed.hpp"



int main(void)
{
	Fixed	a;
	Fixed const b( 10 );
	//Fixed const c( 23.4f );
	Fixed const c( 42.42f );
	Fixed const d( b );
	
	a = Fixed( 1234.4321f );
	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;
	
	std::cout << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << "d is " << d.toInt() << " as integer" << std::endl;

	/*a.setRawBits(1);
	std::cout << "a is " << a << std::endl;
	a.setRawBits(2);
	std::cout << "a is " << a << std::endl;
	Fixed e(0.005f);
	std::cout << "e is " << e << std::endl;
	Fixed f(0.007f);
	std::cout << "f is " << f << std::endl;*/
	//c is 42.4219
	//if rawBits ++?
	
	
	return 0;
}
