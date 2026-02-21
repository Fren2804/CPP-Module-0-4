# include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("","DiamondTrap"), ScavTrap(), FragTrap(), _name("")
{
	ClapTrap::_name = _name + "_clap_name";
	_hitPoints = FragTrap::_hitPoints;
	_energyPoints = ScavTrap::_energyPoints;
	_attackDamage = FragTrap::_attackDamage;
	std::cout << "DiamondTrap constructor called." << std::endl;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap destructor called." << std::endl;
}

DiamondTrap::DiamondTrap(const std::string& name) : ClapTrap(name + "_clap_name", "DiamondTrap"), ScavTrap(name), FragTrap(name), _name(name)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 30;
	std::cout << "DiamondTrap constructor called with name." << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& copyDiamondTrap) : ClapTrap(copyDiamondTrap._name, copyDiamondTrap._nameTrap)
{
	std::cout << "Copy constructor of DiamondTrap called." << std::endl;
	_name = copyDiamondTrap._name;
	_hitPoints = copyDiamondTrap._hitPoints;
	_energyPoints = copyDiamondTrap._energyPoints;
	_attackDamage = copyDiamondTrap._attackDamage;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& copyDiamondTrap)
{
	std::cout << "Copy assignment operator of DiamondTrap called." << std::endl;
	if (this != &copyDiamondTrap)
	{
		ClapTrap::_name = copyDiamondTrap._name + "_clap_name";
		_name = copyDiamondTrap._name;
		_hitPoints = copyDiamondTrap._hitPoints;
		_energyPoints = copyDiamondTrap._energyPoints;
		_attackDamage = copyDiamondTrap._attackDamage;
	}
	return (*this);
}

void DiamondTrap::whoAmI()
{
	std::cout << "I am " << _name << " and my ClapTrap name is " << ClapTrap::_name << std::endl;

}

const std::string& DiamondTrap::getName()
{
	return (_name);
}

void DiamondTrap::setName(const std::string& newName)
{
	_name = newName;
}