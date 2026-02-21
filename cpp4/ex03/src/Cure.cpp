# include "Cure.hpp"

Cure::Cure(): AMateria("cure")
{
    std::cout << "Constructor of Cure" << std::endl;
}

Cure::Cure(const Cure& copyCure): AMateria(copyCure)
{
    std::cout << "Copy constructor of Cure" << std::endl;
}

Cure& Cure::operator=(const Cure& copyCure)
{
    std::cout << "Cure assignment operator." << std::endl;
    if(this != &copyCure)
    {
        AMateria::operator=(copyCure);
    }
    return (*this);
}

AMateria* Cure::clone() const
{
    AMateria* clon = new Cure(*this);
    return (clon);
}

void Cure::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}

Cure::~Cure()
{
    std::cout << "Destructor of Cure" << std::endl;
}