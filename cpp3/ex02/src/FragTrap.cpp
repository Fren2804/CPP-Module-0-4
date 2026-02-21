# include "FragTrap.hpp"

FragTrap::FragTrap(): ClapTrap("","ScavTrap")
{
	std::cout << "FragTrap constructor called." << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called." << std::endl;
}

FragTrap::FragTrap(const std::string& name): ClapTrap(name, "FragTrap")
{
	_hitPoints = 100;
	_attackDamage = 30;
	_energyPoints = 100;
	std::cout << "FragTrap constructor called with name." << std::endl;
}

FragTrap::FragTrap(const FragTrap& copyFragTrap): ClapTrap(copyFragTrap._name ,copyFragTrap._nameTrap)
{
	std::cout << "Copy constructor of FragTrap called." << std::endl;
	_hitPoints = copyFragTrap._hitPoints;
	_energyPoints = copyFragTrap._energyPoints;
	_attackDamage = copyFragTrap._attackDamage;
}

FragTrap& FragTrap::operator=(const FragTrap& copyFragTrap)
{
	std::cout << "Copy assignment operator of FragTrap called." << std::endl;
	if (this != &copyFragTrap)
	{
		ClapTrap::operator=(copyFragTrap);
	}
	return (*this);
}

void FragTrap::attack(const std::string& name)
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

void FragTrap::highFivesGuys(void)
{
	std::cout << _nameTrap << " " << _name << ": Ey, high five guys!" << std::endl;
}