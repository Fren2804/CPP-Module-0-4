# include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap("","ScavTrap")
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap constructor called." << std::endl;
}

ScavTrap::ScavTrap(const std::string& name): ClapTrap(name, "ScavTrap")
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout << "ScavTrap constructor called with name." << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& copyScavTrap): ClapTrap(copyScavTrap._name ,copyScavTrap._nameTrap)
{
	std::cout << "Copy constructor of ScavTrap called." << std::endl;
	_hitPoints = copyScavTrap._hitPoints;
	_energyPoints = copyScavTrap._energyPoints;
	_attackDamage = copyScavTrap._attackDamage;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& copyScavTrap)
{
	std::cout << "Copy assignment operator of ScavTrap called." << std::endl;
	if(this != &copyScavTrap)
	{
		ClapTrap::operator=(copyScavTrap);
	}
	return (*this);
}

void ScavTrap::attack(const std::string& name)
{
	if (_hitPoints == 0)
	{
		std::cout << _nameTrap << " " << _name << " not enough hit points!" << std::endl;
		return ;
	}
	if (_energyPoints > 0)
	{
		std::cout << _nameTrap << " " << _name << " attacks " << name << ", causing "<< _attackDamage << " points of damage!" << std::endl;
		_energyPoints --;
	}
	else
	{
		std::cout << _nameTrap << " " << _name << " not enough energy!" << std::endl;
	}
}

void ScavTrap::guardGate()
{
	std::cout << _nameTrap << " " << _name << " set guard!" << std::endl;
}