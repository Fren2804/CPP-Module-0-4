# include "File.hpp"
# include <iostream>

int main(int argc, char *argv[])
{
	std::string filename;
	std::string s1;
	std::string s2;

	if (argc != 4)
	{
		std::cout << "Invalid number of args." << std::endl;
		std::cout << "./File filename stringToReplace stringToReplaceFor" << std::endl;
		return (1);
	}
	filename = argv[1];
	s1 = argv[2];
	s2 = argv[3];
	if (filename.empty() || s1.empty() || s2.empty())
	{
		std::cout << "Args cannot be empty" << std::endl;
		return (1);
	}
	File f(filename, s1, s2);
	std::string contentFilename;
	std::string newContentFilename;

	contentFilename = f.readFileContent();
	if (contentFilename.empty())
	{
		return (1);
	}
	newContentFilename = f.replace(contentFilename);
	if (f.getError() != 0)
	{
		return (1);
	}
	f.writeModifiedContent(newContentFilename);
	
	return (0);
}