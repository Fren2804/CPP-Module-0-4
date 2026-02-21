# include "Cat.hpp"
# include <iostream>

Cat::Cat(): Animal("Cat")
{
	std::cout << "Cat constructor." << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat destructor." << std::endl;
}

Cat::Cat(const Cat& copyCat): Animal(copyCat)
{
	std::cout << "Copy Cat constructor." << std::endl;
}

Cat& Cat::operator=(const Cat& copyCat)
{
	std::cout << "Cat assignment operator." << std::endl;
	if (this != &copyCat)
	{
		Animal::operator=(copyCat);
	}
	return (*this);
}

void Cat::makeSound() const
{
	std::cout << "Sound of a cat." << std::endl;
}