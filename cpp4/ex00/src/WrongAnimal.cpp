# include "WrongAnimal.hpp"
# include <iostream>

WrongAnimal::WrongAnimal(): _type("WrongAnimal")
{
	std::cout << "WrongAnimal constructor." << std::endl;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal destructor." << std::endl;
}

WrongAnimal::WrongAnimal(const std::string& type): _type(type)
{
	std::cout << "Type WrongAnimal constructor." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& copyWrongAnimal): _type(copyWrongAnimal._type)
{
	std::cout << "Copy WrongAnimal constructor." << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& copyWrongAnimal)
{
	std::cout << "WrongAnimal assignment operator." << std::endl;
	if (this != &copyWrongAnimal)
	{
		this->_type = copyWrongAnimal._type;
	}
	return (*this);
}

void WrongAnimal::makeSound() const
{
	std::cout << "Sound of an wronganimal." << std::endl;
}

void WrongAnimal::setType(const std::string& type)
{
	_type = type;
}

std::string WrongAnimal::getType() const
{
	return (_type);
}