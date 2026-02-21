#ifndef DOG_HPP
#define DOG_HPP

# include "Animal.hpp"

class Dog: public Animal
{
	public:
		Dog();
		~Dog();
		Dog(const Dog& copyDog);
		Dog& operator=(const Dog& copyDog);

		void makeSound() const;
};

#endif