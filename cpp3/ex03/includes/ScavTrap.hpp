#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"

class ScavTrap: virtual public ClapTrap
{
	private:

	public:
		ScavTrap();
		~ScavTrap();
		ScavTrap(const std::string& name);
		ScavTrap(const ScavTrap& copyScavTrap);
		ScavTrap& operator=(const ScavTrap& copyScavTrap);

		void guardGate();

		void attack(const std::string& target);
};

#endif