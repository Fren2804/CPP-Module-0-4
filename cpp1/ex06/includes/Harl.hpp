#ifndef HARL_HPP
#define HARL_HPP

# include <string>

class Harl
{
private:
	int _toLevel(std::string level);

public:
	Harl();
	~Harl();
	void debug();
	void info();
	void warning();
	void error();
	void complain(std::string level);
};


#endif