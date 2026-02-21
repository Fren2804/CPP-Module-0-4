# include "File.hpp"
# include <iostream>
# include <fstream>
# include <sstream>

File::File(std::string filename, std::string s1, std::string s2) : _filename(filename), _s1(s1), _s2(s2)
{
	_error = 0;
}

File::~File()
{

}

std::string File::readFileContent(void)
{
	std::ifstream inputFile(_filename.c_str());
	std::stringstream buffer;

	if (!inputFile)
	{
		std::cout << "Cannot open file" << std::endl;
		_error = 1;
		return ("");
	}
	buffer << inputFile.rdbuf();
	
	return (buffer.str());
}

void File::writeModifiedContent(std::string content)
{
	std::string filenameReplace = _filename + ".replace";
	std::ofstream outputFile(filenameReplace.c_str());
	if (!outputFile)
	{
		std::cout << "File cannot open." << std::endl;
		_error = 1;
		return ;

	}
	outputFile << content;
}

std::string File::replace(std::string content)
{
	std::string stringAux;
	std::string modifiedContent = "";
	std::string copyContent = content;
	int posFind;
	int lenS1;

	if (_s1.empty() || _s2.empty())
	{
		std::cout << "Empty string not valid." << std::endl;
		_error = 1;
		return ("");
	}

	lenS1 = _s1.length();
	while((posFind = copyContent.find(_s1) + 1) != 0)
	{
		modifiedContent = modifiedContent + copyContent.substr(0, posFind - 1);
		modifiedContent = modifiedContent + _s2;
		copyContent = copyContent.substr(posFind + (lenS1 - 1));
	}
	modifiedContent = modifiedContent + copyContent;
	return (modifiedContent);
}

std::string File::getFilename() const
{
	return (_filename);
}

int File::getError() const
{
	return (_error);
}