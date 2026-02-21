#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP
# include <string>
# include <iostream>

class ClapTrap
{
protected:
	std::string _name;
	unsigned int _hitPoints;
	unsigned int _energyPoints;
	unsigned int _attackDamage;
	const std::string _nameTrap;
public:
	ClapTrap();
	~ClapTrap();
	ClapTrap(const std::string& name);
	ClapTrap(const std::string& name, const std::string& nameTrap);
	ClapTrap(const ClapTrap& copyClapTrap);
	ClapTrap& operator=(const ClapTrap& copyClapTrap);
	
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);


	const std::string& getName();
	unsigned int getHitPoints();
	unsigned int getEnergyPoints();
	unsigned int getAttackDamage();
	const std::string& getNameTrap();

	void setName(const std::string& newName);
	void setHitPoints(unsigned int newHitPoints);
	void setEnergyPoints(unsigned int newEnergyPoints);
	void setAttackDamage(unsigned int newAttackDamage);
};

#endif