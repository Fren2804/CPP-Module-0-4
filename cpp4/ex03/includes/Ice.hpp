#ifndef ICE_HPP
#define ICE_HPP

#include <iostream>
#include "ICharacter.hpp"

class Ice: public AMateria
{
    private:
    public:
        Ice();
        Ice(const Ice& copyIce);
        ~Ice();
        Ice& operator=(const Ice& copyIce);
        AMateria* clone() const;
        void use(ICharacter& target);
};

#endif