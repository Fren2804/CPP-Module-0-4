#ifndef CURE_HPP
#define CURE_HPP

#include <iostream>
#include "ICharacter.hpp"

class Cure: public AMateria
{
    private:

    public:
        Cure();
        ~Cure();
        Cure(const Cure& copyCure);
        Cure& operator=(const Cure& copyCure);
        AMateria* clone() const;
        void use(ICharacter& target);
};


#endif