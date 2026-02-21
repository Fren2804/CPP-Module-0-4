#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

# include <string>

class WrongAnimal
{
protected:
	std::string _type;
public:
	WrongAnimal();
	~WrongAnimal();
	WrongAnimal(const std::string& type);
	WrongAnimal(const WrongAnimal& copyWrongAnimal);
	WrongAnimal& operator=(const WrongAnimal& copyWrongAnimal);

	void makeSound(void) const;

	void setType(const std::string& type);

	std::string getType(void) const;
};

#endif