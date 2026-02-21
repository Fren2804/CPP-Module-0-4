#ifndef FILE_HPP
#define FILE_HPP

# include <string>

class File
{
private:
	std::string _filename;
	std::string _s1;
	std::string _s2;
	int _error;
public:
	File(std::string filename, std::string s1, std::string s2);
	~File();
	std::string replace(std::string content);
	void writeModifiedContent(std::string content);

	std::string getFilename() const;
	int getError() const;
	std::string readFileContent();

};


#endif