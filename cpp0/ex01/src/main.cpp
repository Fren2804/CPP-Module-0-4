# include "PhoneBook.hpp"
# include <iostream>
# include <cstdlib>
# include <iomanip>

int main(void)
{
	PhoneBook agenda;
	std::string option;

	while(true)
	{
		std::cout << "---Options---" << std::endl;
		std::cout << " -ADD" << std::endl;
		std::cout << " -SEARCH" << std::endl;
		std::cout << " -EXIT" << std::endl;
		std::cout << "Introduce option:" << std::endl;
		getline(std::cin, option);
		if (option == "ADD")
			agenda.add();
		else if (option == "SEARCH")
			agenda.search();
		else if (option == "EXIT")
			break;
		else
			std::cout << "Not found." << std::endl << std::endl;
		if (std::cin.eof())
		{
			std::cout << "Forced exit." << std::endl << std::endl;
			return (0);
		}
	}
	return 0;
}
