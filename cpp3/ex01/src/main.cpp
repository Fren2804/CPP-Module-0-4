# include "ClapTrap.hpp"
# include "ScavTrap.hpp"

int main(void)
{
	ClapTrap a("Border");
	ScavTrap b("Fence");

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

	b.attack("Zombie");
	b.takeDamage(200);
	b.beRepaired(10);
	b.setHitPoints(2);
	b.beRepaired(20);
	b.setEnergyPoints(0);
	b.attack("Zombie");
	b.setEnergyPoints(1);
	b.setAttackDamage(1);
	b.attack("Zombie");
	b.guardGate();

	std::cout << std::endl;

	return (0);
}
