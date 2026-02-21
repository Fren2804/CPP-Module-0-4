#ifndef CAT_HPP
#define CAT_HPP

# include "Animal.hpp"

class Cat: public Animal
{
	public:
		Cat();
		~Cat();
		Cat(const Cat& copyCat);
		Cat& operator=(const Cat& copyCat);

		void makeSound() const;
};

#endif