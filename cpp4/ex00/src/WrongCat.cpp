# include "WrongCat.hpp"
# include <iostream>

WrongCat::WrongCat(): WrongAnimal("WrongCat")
{
	std::cout << "WrongCat constructor." << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat destructor." << std::endl;
}

WrongCat::WrongCat(const WrongCat& copyWrongCat): WrongAnimal(copyWrongCat)
{
	std::cout << "Copy WrongCat constructor." << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& copyWrongCat)
{
	std::cout << "WrongWrongCat assignment operator." << std::endl;
	if (this != &copyWrongCat)
	{
		WrongAnimal::operator=(copyWrongCat);
	}
	return (*this);
}

void WrongCat::makeSound() const
{
	std::cout << "Sound of a wrongcat." << std::endl;
}