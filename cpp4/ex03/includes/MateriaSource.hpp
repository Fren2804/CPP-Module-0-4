#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"

class MateriaSource: public IMateriaSource
{
private:
    AMateria *_inventory[4];
public:
    MateriaSource();
    MateriaSource(const MateriaSource& copyMateriaSource);
    ~MateriaSource();
    MateriaSource& operator=(const MateriaSource& copyMateriaSource);
    void learnMateria(AMateria*);
	AMateria* createMateria(std::string const & type);
};

#endif