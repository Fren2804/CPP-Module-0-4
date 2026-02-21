#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"

class FragTrap: virtual public ClapTrap
{
	private:

	public:
		FragTrap();
		~FragTrap();
		FragTrap(const std::string& name);
		FragTrap(const FragTrap& copyFragTrap);
		FragTrap& operator=(const FragTrap& copyFragTrap);

		void attack(const std::string& target);

		void highFivesGuys(void);		
};

#endif