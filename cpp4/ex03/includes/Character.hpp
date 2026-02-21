#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <iostream>
#include "ICharacter.hpp"
#include "AMateria.hpp"

class Character: public ICharacter
{
private:
    std::string _name;
    AMateria *_inventory[4];
    AMateria *_floor[10];
public:
    Character();
    Character(const std::string& name);
    ~Character();
    Character(const Character& copyCharacter);
    Character& operator=(const Character& copyCharacter);
    std::string const & getName() const;
    void equip(AMateria* m);
	void unequip(int idx);
	void use(int idx, ICharacter& target);
};


#endif