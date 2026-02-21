#ifndef AMATERIA_HPP
#define AMATERIA_HPP

# include <iostream>

class ICharacter;

class AMateria
{
	protected:
		std::string _type;
	public:
		AMateria();
		AMateria(const AMateria& copyAMateria);
		virtual ~AMateria();
		AMateria(std::string const & type);
		std::string const & getType() const; //Returns the materia type
		virtual AMateria* clone() const = 0;
		virtual void use(ICharacter& target) = 0;
		AMateria& operator=(const AMateria& copyAMateria);
		void setType(const std::string& type);
};

#endif