# include "Zombie.hpp"

Zombie* zombieHorde(int n, std::string name);
void	hordeAnnounce(Zombie* horde);
void hordeClean(Zombie* horde);

int main(void)
{
	Zombie *horde = zombieHorde(8, "Zombie");
	hordeAnnounce(horde);
	hordeClean(horde);
	return 0;
}
