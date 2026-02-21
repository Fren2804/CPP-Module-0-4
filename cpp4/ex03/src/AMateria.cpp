#include "AMateria.hpp"

AMateria::AMateria()
{
    std::cout << "Constructor of AMateria" << std::endl;
}

AMateria::AMateria(const std::string& type): _type(type)
{
    std::cout << "Constructor of AMateria with type" << std::endl;
}

AMateria::AMateria(const AMateria& copyAMateria): _type(copyAMateria._type)
{
    std::cout << "Copy constructor of AMateria" << std::endl;
}

AMateria& AMateria::operator=(const AMateria& copyAMateria)
{
    std::cout << "AMateria assignment operator." << std::endl;
    if(this != &copyAMateria)
    {
        this->_type = copyAMateria._type;
    }
    return (*this);
}

AMateria::~AMateria()
{
    std::cout << "Destructor of AMateria" << std::endl;
}

const std::string& AMateria::getType() const
{
    return (_type);
}

void AMateria::setType(const std::string& type)
{
    this->_type = type;
}