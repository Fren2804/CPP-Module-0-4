# include "PhoneBook.hpp"
# include <iostream>
# include <cstdlib>
# include <iomanip>
# include <sstream>

PhoneBook::PhoneBook() : _numContacts(0) {}

PhoneBook::~PhoneBook(){}

void PhoneBook::_printString(std::string stringToPrint)
{
	if (stringToPrint.length() > 10)
		std::cout << "|" << std::setw(9) << stringToPrint.substr(0, 9) << ".";
	else
		std::cout << "|" << std::setw(10) << stringToPrint;
}

void PhoneBook::add()
{
	std::string inputString;
	Contact newContact;

	std::cout << std::endl << "--ADD--" << std::endl;
	while (true)
	{
		std::cout << "Set first name:" << std::endl;
		getline(std::cin, inputString);
		if (!inputString.empty())
		{
			newContact.setFirstName(inputString);
			break;
		}
		else
		{
			std::cout << "It cannot be empty." << std::endl;
			if (std::cin.eof())
			{
				return ;
			}
		}
	}

	while (true)
	{
		std::cout << "Set last name:" << std::endl;
		getline(std::cin, inputString);
		if (!inputString.empty())
		{
			newContact.setLastName(inputString);
			break;
		}
		else
		{
			std::cout << "It cannot be empty." << std::endl;
			if (std::cin.eof())
			{
				return ;
			}
		}
	}

	while (true)
	{
		std::cout << "Set nickname name:" << std::endl;
		getline(std::cin, inputString);
		if (!inputString.empty())
		{
			newContact.setNickname(inputString);
			break;
		}
		else
		{
			std::cout << "It cannot be empty." << std::endl;
			if (std::cin.eof())
			{
				return ;
			}
		}
	}
	while (true)
	{
		std::cout << "Set phone number:" << std::endl;
		getline(std::cin, inputString);
		if (!inputString.empty())
		{
			newContact.setPhoneNumber(inputString);
			break;
		}
		else
		{
			std::cout << "It cannot be empty." << std::endl;
			if (std::cin.eof())
			{
				return ;
			}
		}
	}
	while (true)
	{
		std::cout << "Set darkest secret:" << std::endl;
		getline(std::cin, inputString);
		if (!inputString.empty())
		{
			newContact.setDarkestSecret(inputString);
			break;
		}
		else
		{
			std::cout << "It cannot be empty." << std::endl;
			if (std::cin.eof())
			{
				return ;
			}
		}
	}
	if (_numContacts == 8)
	{
		for (int i = 1; i < 8; i ++)
		{
			_contacts[i - 1] = _contacts[i];
		}
		_contacts[7] = newContact;
	}
	else
	{
		_contacts[_numContacts] = newContact;
		_numContacts ++;
	}
	std::cout << std::endl;
}

void PhoneBook::_printContact(Contact* contact)
{
	std::cout << "--------------------------Contact-----------------------" << std::endl;
	_printString("First Name");
	_printString(contact->getFirstName());
	std::cout << std::endl;
	_printString("Last Name");
	_printString(contact->getLastName());
	std::cout << std::endl;
	_printString("Nickname");
	_printString(contact->getNickname());
	std::cout << std::endl;
	_printString("hone Book");
	_printString(contact->getPhoneNumber());
	std::cout << std::endl;
	_printString("Darkest Secret");
	_printString(contact->getDarkestSecret());
	std::cout << std::endl;
	std::cout << "--------------------------------------------------------" << std::endl << std::endl;

}

Contact* PhoneBook::_getContact(std::string index)
{
	int indexSearch;
	std::stringstream ss(index);

    ss >> indexSearch;
    if (ss.fail())
	{
        std::cout << "Error: Index not valid" << std::endl << std::endl;
		return (NULL);
    }
	if (indexSearch <= 0 || indexSearch > _numContacts)
	{
		std::cout << "Index not found." << std::endl << std::endl;
		return (NULL);
	}
	else
	{
		return (&_contacts[indexSearch - 1]);
	}	
}

void PhoneBook::_searchContact()
{
	Contact* 	contact;
	std::string index;

	std::cout << "--SEARCH--" << std::endl;
	while (true)
	{
		std::cout << "Introduce a index: " << std::endl;
		getline(std::cin, index);
		if (!index.empty())
		{
			contact = PhoneBook::_getContact(index);
			if (contact)
			{
				PhoneBook::_printContact(contact);
			}
			break;
		}
		else
		{
			std::cout << "It cannot be empty." << std::endl;
			if (std::cin.eof())
			{
				return ;
			}
		}
	}
}

void PhoneBook::search()
{
	std::cout << std::endl << "------------------PhoneBook------------------" << std::endl;
	if (_numContacts == 0)
	{
		std::cout << "PhoneBook empty. No contacts." << std::endl;
		std::cout << "---------------------------------------------" << std::endl << std::endl;
	}
	else
	{
		_printString("Index");
		_printString("First Name");
		_printString("Last Name");
		_printString("Nickname");
		std::cout << "|" << std::endl;
		for (int i = 0; i < _numContacts; i++)
		{
			std::cout 
			<< "|" << std::setw(10) << (i + 1);
			_printString(_contacts[i].getFirstName());
			_printString(_contacts[i].getLastName());
			_printString(_contacts[i].getNickname());
			std::cout << "|" << std::endl;
		}
		std::cout << "---------------------------------------------" << std::endl;
		PhoneBook::_searchContact();
	}
}

int PhoneBook::getNumContacts() const
{
	return (_numContacts);
}