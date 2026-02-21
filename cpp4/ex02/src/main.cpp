# include <iostream>
# include "Animal.hpp"
# include "Dog.hpp"
# include "Cat.hpp"


int main(void)
{
	//Abstract
	//const Animal* a = new Animal();
	const Dog* d = new Dog();
	const Cat* c = new Cat();
	
	std::cout << "---Constructors---" << std::endl << std::endl;

	d->makeSound();
	c->makeSound();
	std::cout << d->getType() << std::endl;
	std::cout << c->getType() << std::endl;

	d->setIdea(0, "Think");
	c->setIdea(0, "Eat");

	std::cout << d->getIdea(0) << std::endl;
	std::cout << c->getIdea(0) << std::endl;

	std::cout << d->getIdea(1) << std::endl;
	std::cout << d->getIdea(1000) << std::endl;

	std::cout << std::endl << "---Constructor basic---" << std::endl;
	Dog basic;
	basic.setIdea(0, "THINK");
	{
		std::cout << std::endl << "---Constructor tmp---" << std::endl;
		Dog tmp = basic;
		std::cout << tmp.getIdea(0) << std::endl;
		std::cout << "---Destructor tmp---" << std::endl;
	}
	std::cout << std::endl << "---Set idea basic---" << std::endl;
	basic.setIdea(1, "EAT");

	

	std::cout << std::endl << "---Destructors---" << std::endl;



	delete d;
	delete c;

	return (0);
}
