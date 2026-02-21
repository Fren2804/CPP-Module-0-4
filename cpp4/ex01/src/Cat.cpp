# include "Cat.hpp"
# include <iostream>

Cat::Cat(): Animal("Cat")
{
	_brain = new Brain();
	std::cout << "Cat constructor." << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat destructor." << std::endl;
	delete _brain;
}

Cat::Cat(const Cat& copyCat): Animal(copyCat)
{
	_brain = new Brain(*copyCat._brain);
	std::cout << "Copy Cat constructor." << std::endl;
}

Cat& Cat::operator=(const Cat& copyCat)
{
	std::cout << "Cat assignment operator." << std::endl;
	if (this != &copyCat)
	{
		_brain = new Brain(*copyCat._brain);
		Animal::operator=(copyCat);
	}
	return (*this);
}

void Cat::makeSound() const
{
	std::cout << "Sound of a cat." << std::endl;
}

void Cat::setIdea(int index, std::string idea) const
{
	std::cout << "Set idea of cat." << std::endl;
	_brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const
{
	std::cout << "Get idea of cat." << std::endl;
	return (_brain->getIdea(index));
}