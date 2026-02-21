# include "ClapTrap.hpp"
# include <iostream>

ClapTrap::ClapTrap(): _name(""), _hitPoints(10), _energyPoints(10), _attackDamage(0), _nameTrap("ClapTrap")
{
	std::cout << "ClapTrap constructor called." << std::endl;
}

ClapTrap::ClapTrap(const std::string& name): _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0), _nameTrap("ClapTrap")
{
	std::cout << "ClapTrap constructor called with params." << std::endl;
}

ClapTrap::ClapTrap(const std::string& name, const std::string& nameTrap): _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0), _nameTrap(nameTrap)
{
	std::cout << "ClapTrap constructor called with params." << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap destructor called." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& copyClapTrap): _name(copyClapTrap._name),  _hitPoints(copyClapTrap._hitPoints), _energyPoints(copyClapTrap._energyPoints), _attackDamage(copyClapTrap._attackDamage)
{
	std::cout << "Copy constructor of ClapTrap called." << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& copyClapTrap)
{
	std::cout << "Copy assignment operator of ClapTrap called." << std::endl;
	if(this != &copyClapTrap)
	{
		_name = copyClapTrap._name;
		_attackDamage = copyClapTrap._attackDamage;
		_energyPoints = copyClapTrap._energyPoints;
		_hitPoints = copyClapTrap._hitPoints;
	}
	return (*this);
}

void ClapTrap::attack(const std::string& name)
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

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout << _nameTrap << " " << _name << " not enough hit points!" << std::endl;
		return ;
	}
	if (_energyPoints > 0)
	{
		_hitPoints += amount;
		std::cout << _nameTrap << " " << _name << " repair itselt! New hit points " << _hitPoints << std::endl;
		_energyPoints --;
	}
	else
	{
		std::cout << _nameTrap << " " << _name << " not enough energy!" << std::endl;
	}
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPoints == 0)
	{
		std::cout << _nameTrap << " " << _name << " not enough hit points!" << std::endl;
		return ;
	}
	if (_hitPoints < amount)
	{
		_hitPoints = 0;
	}
	else
	{
		_hitPoints -= amount;
	}
	std::cout << _nameTrap << " " << _name << " receive " << amount << " of damage! New hit points " << _hitPoints << std::endl;
}

const std::string& ClapTrap::getName()
{
	return (_name);
}

unsigned int ClapTrap::getAttackDamage()
{
	return (_attackDamage);
}

unsigned int ClapTrap::getEnergyPoints()
{
	return (_energyPoints);
}

unsigned int ClapTrap::getHitPoints()
{
	return (_hitPoints);
}

void ClapTrap::setName(const std::string& newName)
{
	_name = newName;
}

void ClapTrap::setAttackDamage(unsigned int newAttackDamage)
{
	_attackDamage = newAttackDamage;
}

void ClapTrap::setEnergyPoints(unsigned int newEnergyPoints)
{
	_energyPoints = newEnergyPoints;
}

void ClapTrap::setHitPoints(unsigned int newHitPoints)
{
	_hitPoints = newHitPoints;
}