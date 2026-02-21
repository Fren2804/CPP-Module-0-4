# include "Ice.hpp"

Ice::Ice(): AMateria("ice")
{
    std::cout << "Constructor of Ice" << std::endl;
}

Ice::Ice(const Ice& copyIce): AMateria(copyIce)
{
    std::cout << "Copy constructor of Ice" << std::endl;
}

Ice& Ice::operator=(const Ice& copyIce)
{
    std::cout << "Ice assignment operator." << std::endl;
    if (this != &copyIce)
    {
        AMateria::operator=(*this);
    }
    return (*this);
}

AMateria* Ice::clone() const
{
    AMateria *clon = new Ice(*this);
    return (clon);
}

void Ice::use(ICharacter& target)
{
    std::cout << "* heals " << target.getName() << "’s wounds *" << std::endl;
}

Ice::~Ice()
{
    std::cout << "Destructor of Ice" << std::endl;
}
