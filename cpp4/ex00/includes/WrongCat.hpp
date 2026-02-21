#ifndef WRONGCAT_HPP
#define  WRONGCAT_HPP

# include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal
{
	public:
		WrongCat();
		~WrongCat();
		WrongCat(const WrongCat& copyWrongCat);
		WrongCat& operator=(const WrongCat& copyWrongCat);

		void makeSound() const;
};

#endif