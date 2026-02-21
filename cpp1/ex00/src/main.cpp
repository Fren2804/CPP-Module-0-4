# include "Zombie.hpp"

Zombie* newZombie(std::string name);
void 	randomChump(std::string name);

int main(void)
{
	Zombie *z = newZombie("Zombie1");
	z->announce();
	delete z;
	randomChump("Zombie2");
	return 0;
}
