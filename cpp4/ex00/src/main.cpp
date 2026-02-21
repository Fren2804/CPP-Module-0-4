# include <iostream>
# include "Animal.hpp"
# include "Dog.hpp"
# include "Cat.hpp"
# include "WrongAnimal.hpp"
# include "WrongCat.hpp"


int main(void)
{
	std::cout << "---Constructors---" << std::endl << std::endl;
	
	const Animal* j = new Animal();
	const Animal* d = new Dog();
	const Animal* c = new Cat();

	std::cout << std::endl;

	d->makeSound();
	j->makeSound();
	c->makeSound();
	std::cout << d->getType() << std::endl;
	std::cout << j->getType() << std::endl;
	std::cout << c->getType() << std::endl;

	std::cout << std::endl << "---Destructors---" << std::endl << std::endl;

	delete j;
	delete d;
	delete c;

	std::cout << std::endl << "---Constructors---" << std::endl << std::endl;

	const WrongAnimal *wa = new WrongAnimal();
	const WrongAnimal *wc = new WrongCat();
	const WrongCat *wcc = new WrongCat();

	std::cout << std::endl << "---Wrong---" << std::endl;
	wa->makeSound();
	wc->makeSound();
	wcc->makeSound();
	std::cout << wa->getType() << std::endl;
	std::cout << wc->getType() << std::endl;
	std::cout << wcc->getType() << std::endl;

	std::cout << std::endl << "---Destructors---" << std::endl << std::endl;

	delete wa;
	delete wc;

	return (0);
}
