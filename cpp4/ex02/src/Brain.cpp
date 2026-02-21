# include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain constructor." << std::endl;
}

Brain::~Brain()
{
	std::cout << "Brain destructor." << std::endl;
}

Brain::Brain(const Brain& copyBrain)
{
	std::cout << "Copy Brain constructor." << std::endl;
	for (int i = 0; i < 100; i ++)
	{
		this->_ideas[i] = copyBrain._ideas[i];
	}
}

Brain& Brain::operator=(const Brain& copyBrain)
{
	std::cout << "Brain assignment operator." << std::endl;
	if (this != &copyBrain)
	{
		for (int i = 0; i < 100; i ++)
		{
			this->_ideas[i] = copyBrain._ideas[i];
		}
	}
	return (*this);
}

void Brain::setIdea(int index, std::string idea)
{
	if (index < 0 || index > 99)
	{
		std::cout << "Idea out of range";
	}
	else
	{
		_ideas[index] = idea;
	}
}

std::string Brain::getIdea(int index) const
{
	if (index < 0 || index > 99)
	{
		std::cout << "Idea out of range";
		return "";
	}
	else
	{
		return (_ideas[index]);
	}
}