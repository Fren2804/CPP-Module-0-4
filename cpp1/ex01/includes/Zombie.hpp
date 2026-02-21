#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
# include <string>

class Zombie
{
private:
	std::string _name;
	int _number;
public:
	Zombie();
	Zombie(const std::string& name);
	~Zombie();
	void announce(void);
	void setName(const std::string& name);
	void setNumberZombies(int numbber);
	int getNumberZombies();
};

#endif