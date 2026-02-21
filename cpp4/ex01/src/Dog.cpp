# include "Dog.hpp"
# include <iostream>

Dog::Dog(): Animal("Dog")
{
	_brain = new Brain();
	std::cout << "Dog constructor." << std::endl;
}

Dog::~Dog()
{
	std::cout << "Dog destructor." << std::endl;
	delete _brain;
}

Dog::Dog(const Dog& copyDog): Animal(copyDog)
{
	_brain = new Brain(*copyDog._brain);
	std::cout << "Copy Dog constructor." << std::endl;
}

Dog& Dog::operator=(const Dog& copyDog)
{
	std::cout << "Dog assignment operator." << std::endl;
	if (this != &copyDog)
	{
		_brain = new Brain(*copyDog._brain);
		Animal::operator=(copyDog);
	}
	return (*this);
}

void Dog::makeSound() const
{
	std::cout << "Sound of a dog." << std::endl;
}

void Dog::setIdea(int index, std::string idea) const
{
	std::cout << "Set idea of dog." << std::endl;
	_brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const
{
	std::cout << "Get idea of dog." << std::endl;
	return (_brain->getIdea(index));
}