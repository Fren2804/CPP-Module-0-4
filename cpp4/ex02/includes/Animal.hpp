#ifndef ANIMAL_HPP
#define ANIMAL_HPP

# include <string>

class Animal
{
protected:
	std::string _type;
public:
	Animal();
	virtual ~Animal();
	Animal(const std::string& type);
	Animal(const Animal& copyAnimal);
	Animal& operator=(const Animal& copyAnimal);

	virtual void makeSound(void) const = 0;

	void setType(const std::string& type);

	std::string getType(void) const;
};

#endif