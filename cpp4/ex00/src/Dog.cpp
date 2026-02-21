# include "Dog.hpp"
# include <iostream>

Dog::Dog(): Animal("Dog")
{
	std::cout << "Dog constructor." << std::endl;
}

Dog::~Dog()
{
	std::cout << "Dog destructor." << std::endl;
}

Dog::Dog(const Dog& copyDog): Animal(copyDog)
{
	std::cout << "Copy Dog constructor." << std::endl;
}

Dog& Dog::operator=(const Dog& copyDog)
{
	std::cout << "Dog assignment operator." << std::endl;
	if (this != &copyDog)
	{
		Animal::operator=(copyDog);
	}
	return (*this);
}

void Dog::makeSound() const
{
	std::cout << "Sound of a dog." << std::endl;
}