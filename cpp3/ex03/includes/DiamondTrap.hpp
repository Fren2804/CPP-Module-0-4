#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

# include "ScavTrap.hpp"
# include "FragTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap
{
private:
	std::string _name;
public:
	DiamondTrap();
	virtual ~DiamondTrap();
	DiamondTrap(const std::string& name);
	DiamondTrap(const DiamondTrap& copyDiamondTrap);
	DiamondTrap& operator=(const DiamondTrap& copyDiamondTrap);

	void whoAmI();

	const std::string& getName();

	void setName(const std::string& newName);

	using ScavTrap::attack;
};

#endif