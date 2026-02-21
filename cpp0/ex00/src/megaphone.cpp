#include <iostream>
#include <algorithm>
#include <string>

int main(int argc, char* argv[]) {
	std::string aux;
	if (argc < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *"<< std::endl;
		return 0;
	}
	for (int i = 1; i < argc; i++)
	{
		aux = argv[i];
		std::transform(aux.begin(), aux.end(), aux.begin(), ::toupper);
		std::cout << aux;
	}
	std::cout << std::endl;
    return 0;
}