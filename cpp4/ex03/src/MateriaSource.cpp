#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    std::cout << "Constructor of MateriaSource" << std::endl;
    for (int i = 0; i < 4; i ++)
    {
        _inventory[i] = NULL;
    }
}

MateriaSource::MateriaSource(const MateriaSource& copyMateriaSource)
{
    std::cout << "Copy constructor of MateriaSource" << std::endl;
    for (int i = 0; i < 4; i ++)
    {
        _inventory[i] = copyMateriaSource._inventory[i];
    }
}

MateriaSource& MateriaSource::operator=(const MateriaSource& copyMateriaSource)
{
    std::cout << "MateriaSource assignment operator." << std::endl;
    if (this != &copyMateriaSource)
    {
        for (int i = 0; i < 4; i ++)
        {
            this->_inventory[i] = copyMateriaSource._inventory[i];
        }
    }
    return (*this);
}

void MateriaSource::learnMateria(AMateria *newAMateria)
{
    int i = 0;

    while (_inventory[i] != NULL && i < 4)
    {
        i ++;
    }
    if (i > 4)
    {
        std::cout << "Inventory full" << std::endl;
        return ;
    }
    _inventory[i] = newAMateria;
    std::cout << "Position new materia " << i << std::endl;
}

AMateria* MateriaSource::createMateria(const std::string& type)
{
    for (int i = 0; i < 4; i ++)
    {
        if(_inventory[i] && _inventory[i]->getType() == type)
        {
            return (_inventory[i]->clone());
        }
    }
    return (0);
}

MateriaSource::~MateriaSource()
{
    std::cout << "Destructor of MateriaSource" << std::endl;
    for (int i = 0; i < 4; i ++)
    {
        if (_inventory[i])
        {
            delete _inventory[i];
            _inventory[i] = NULL;
        }
    }
}