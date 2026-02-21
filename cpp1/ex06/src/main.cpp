# include "Harl.hpp"
# include <iostream>
int main(int argc, char *argv[])
{
	Harl h;

	if (argc != 2)
	{
		std::cout << "Incorrect number of arguments." << std::endl;
		return (1);
	}
	h.complain(argv[1]);
	return (0);
}