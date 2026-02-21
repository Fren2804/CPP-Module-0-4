#ifndef HARL_HPP
#define HARL_HPP

# include <string>

class Harl
{
private:
	
public:
	Harl();
	~Harl();
	void debug();
	void info();
	void warning();
	void error();
	void noEspecific();
	void complain(std::string level);
};


#endif