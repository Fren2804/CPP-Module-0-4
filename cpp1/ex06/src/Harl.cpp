# include "Harl.hpp"
# include <iostream>

Harl::Harl()
{

}

Harl::~Harl()
{

}

int Harl::_toLevel(std::string level)
{
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	int i;
	for (i = 0; i < 4; i ++)
	{
		if (levels[i] == level)
		{
			break;
		}
	}
	return (i);
}

void Harl::debug()
{
	std::cout << "[ DEBUG ]\nI love having extra bacon for my 7XL-double-cheese-triple-pickle-special ketchup burger. \nI really do!\n" << std::endl;
}

void Harl::info()
{
	std::cout << "[ INFO ]\nI cannot believe adding extra bacon costs more money. \nYou didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!\n" << std::endl;
}

void Harl::warning()
{
	std::cout << "[ WARNING ]\nI think I deserve to have some extra bacon for free. \nI’ve been coming for years, whereas you started working here just last month.\n" << std::endl;
}

void Harl::error()
{
	std::cout << "[ ERROR ]\nThis is unacceptable! I want to speak to the manager now.\n" << std::endl;
}

void Harl::complain(std::string level)
{
	void (Harl::*actions[])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	int i = _toLevel(level);
	switch (i)
	{
		case 0:
			(this->*actions[0])();
			//fallthrough
		case 1:
			(this->*actions[1])();
			//fallthrough
		case 2:
			(this->*actions[2])();
			//fallthrough
		case 3:
			(this->*actions[3])();
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			break;
	}

}
