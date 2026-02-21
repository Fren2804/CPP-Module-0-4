#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
# include "Contact.hpp"
# include <string.h>

class PhoneBook
{
private:
	Contact _contacts[8];
	int		_numContacts;

	void		_printString(std::string stringToPrint);
	void		_printContact(Contact* contact);
	void		_searchContact();
	Contact*	_getContact(std::string firstName);

public:
	PhoneBook();
	~PhoneBook();

	void	add();
	void	search();

	int		getNumContacts() const;
};

#endif