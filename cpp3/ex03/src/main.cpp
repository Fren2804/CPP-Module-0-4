# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include "FragTrap.hpp"
# include "DiamondTrap.hpp"

int main(void)
{
	DiamondTrap a("Diamond");

	std::cout << "----constructors----" << std::endl;

	a.attack("Zombie");
	a.takeDamage(200);
	a.beRepaired(10);
	a.setHitPoints(2);
	a.beRepaired(20);
	a.setEnergyPoints(0);
	a.attack("Zombie");
	a.setEnergyPoints(1);
	a.attack("Zombie");
	a.whoAmI();
	std::cout << "----destructors----" << std::endl;



	return (0);
}
