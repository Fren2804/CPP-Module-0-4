# include "ClapTrap.hpp"
# include <iostream>

int main(void)
{
	ClapTrap a("Border");

	std::cout << std::endl;

	a.attack("Zombie");
	a.setAttackDamage(10);
	a.attack("Zombie");
	a.takeDamage(8);
	a.beRepaired(2);
	a.takeDamage(4);
	a.beRepaired(10);
	a.attack("Zombie");
	a.setHitPoints(20);
	a.attack("Zombie");
	a.setEnergyPoints(0);
	a.beRepaired(10);
	a.attack("Zombie");

	std::cout << std::endl;

	return (0);
}
