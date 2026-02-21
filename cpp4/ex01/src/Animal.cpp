# include "Animal.hpp"
# include <iostream>

Animal::Animal(): _type("Animal")
{
	std::cout << "Animal constructor." << std::endl;
}

Animal::~Animal()
{
	std::cout << "Animal destructor." << std::endl;
}

Animal::Animal(const std::string& type): _type(type)
{
	std::cout << "Type Animal constructor." << std::endl;
}

Animal::Animal(const Animal& copyAnimal): _type(copyAnimal._type)
{
	std::cout << "Copy Animal constructor." << std::endl;
}

Animal& Animal::operator=(const Animal& copyAnimal)
{
	std::cout << "Animal assignment operator." << std::endl;
	if (this != &copyAnimal)
	{
		this->_type = copyAnimal._type;
	}
	return (*this);
}

void Animal::makeSound() const
{
	std::cout << "Sound of an animal." << std::endl;
}

void Animal::setType(const std::string& type)
{
	_type = type;
}

std::string Animal::getType() const
{
	return (_type);
}