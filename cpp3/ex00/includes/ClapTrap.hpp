#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP
# include <string>

class ClapTrap
{
private:
	std::string _name;
	unsigned int _hitPoints;
	unsigned int _energyPoints;
	unsigned int _attackDamage;
public:
	ClapTrap();
	~ClapTrap();
	ClapTrap(const std::string& name);
	ClapTrap(const ClapTrap& copyClapTrap);
	ClapTrap& operator=(const ClapTrap& copyClapTrap);
	
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);

	const std::string& getName();
	unsigned int getHitPoints();
	unsigned int getEnergyPoints();
	unsigned int getAttackDamage();

	void setName(const std::string& newName);
	void setHitPoints(unsigned int newHitPoints);
	void setEnergyPoints(unsigned int newEnergyPoints);
	void setAttackDamage(unsigned int newAttackDamage);
};

#endif