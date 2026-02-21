# include "Zombie.hpp"
# include <sstream>

# include <iostream>

std::string intToString(int n) {
    std::ostringstream oss;
    oss << n;
    return oss.str();
}

Zombie* zombieHorde(int n, std::string name)
{
	if (n <= 0)
		return (NULL);
	Zombie *horde = new Zombie[n];
	for (int i = 0; i < n; i++)
	{
		horde[i].setName(name +  intToString(i + 1));
	}
	horde->setNumberZombies(n);
	return (horde);
}

void hordeAnnounce(Zombie* horde)
{
	if (!horde)
		return ;
	for (int i = 0; i < horde->getNumberZombies(); i++)
	{
		horde[i].announce();
	}
}

void hordeClean(Zombie* horde)
{
	if (!horde)
		return ;
	delete[] horde;
}