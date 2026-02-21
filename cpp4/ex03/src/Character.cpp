#include "Character.hpp"

Character::Character(): _name("")
{
    std::cout << "Constructor of Character" << std::endl;
    for (int i = 0; i < 4; i ++)
    {
        _inventory[i] = NULL;
    }
    for (int i = 0; i < 10; i ++)
    {
        _floor[i] = NULL;
    }
}

Character::Character(const std::string& name): _name(name)
{
    std::cout << "Constructor of Character with name" << std::endl;
    for (int i = 0; i < 4; i ++)
    {
        _inventory[i] = NULL;
    }
    for (int i = 0; i < 10; i ++)
    {
        _floor[i] = NULL;
    }
}

Character::Character(const Character& copyCharacter): _name(copyCharacter._name)
{
    std::cout << "Copy constructor of Character" << std::endl;
}

Character& Character::operator=(const Character& copyCharacter)
{
    std::cout << "Character assignment operator." << std::endl;
    if (this != &copyCharacter)
    {
        this->_name = copyCharacter._name;
        for (int i = 0; i < 4; i ++)
        {
            _inventory[i] = copyCharacter._inventory[i];
        }
        for (int i = 0; i < 10; i ++)
        {
            _floor[i] = copyCharacter._floor[i];
        }
        
    }
    return (*this);
}

void Character::equip(AMateria *materia)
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
    _inventory[i] = materia;
    std::cout << "Position materia " << i << std::endl;
}

void Character::unequip(int idx)
{
    if (idx < 0 || idx > 4)
    {
        std::cout << "Index out of range" << std::endl;
    }
    for (int i = 0; i < 10; i ++)
    {
        if (!_floor[i])
        {
            _floor[i] = _inventory[idx];
            break;
        }
    }
    _inventory[idx] = NULL;
    std::cout << "Unequip item sucess" << std::endl;
}

void Character::use(int idx, ICharacter& target)
{
    if (idx < 0 || idx > 4)
    {
        std::cout << "Index out of range" << std::endl;
    }
    _inventory[idx]->use(target);
}

const std::string& Character::getName() const
{
    return (_name);
}

Character::~Character()
{
    std::cout << "Destructor of Character" << std::endl;
    for (int i = 0; i < 4; i ++)
    {
        if (_inventory[i])
        {
            delete _inventory[i];
            _inventory[i] = NULL;
        }
        if (_floor[i])
        {
            delete _floor[i];
            _floor[i] = NULL;
        }
    }
}