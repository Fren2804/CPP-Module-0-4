# include "Zombie.hpp"
# include <iostream>

Zombie::Zombie() : _name("")
{

}

Zombie::Zombie(const std::string& name)
{
	_name = name;
}

Zombie::~Zombie()
{
	std::cout << "Destroy zombie " << _name << std::endl;
}

void Zombie::announce()
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(const std::string& name)
{
	_name = name;
}

void Zombie::setNumberZombies(int n)
{
	_number = n;
}

int Zombie::getNumberZombies()
{
	return (_number);
}