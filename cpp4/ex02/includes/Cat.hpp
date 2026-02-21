#ifndef CAT_HPP
#define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat: public Animal
{
	private:
		Brain* _brain;
	public:
		Cat();
		~Cat();
		Cat(const Cat& copyCat);
		Cat& operator=(const Cat& copyCat);

		void makeSound() const;

		void setIdea(int index, std::string idea) const;
		std::string getIdea(int index) const;
};

#endif