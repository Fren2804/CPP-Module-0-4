#ifndef DOG_HPP
#define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog: public Animal
{
	private:
		Brain* _brain;
	public:
		Dog();
		~Dog();
		Dog(const Dog& copyDog);
		Dog& operator=(const Dog& copyDog);

		void makeSound() const;

		void setIdea(int index, std::string idea) const;
		std::string getIdea(int index) const;
};

#endif