#pragma once
#ifndef MATERIALSOURCE_HPP
#define MATERIALSOURCE_HPP

#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
public:
    MateriaSource();
    MateriaSource(const MateriaSource& other);
    MateriaSource& operator=(const MateriaSource& other);
    ~MateriaSource();

public:
    void learnMateria(AMateria* m);
    AMateria* createMateria(std::string const& type);

private:
    AMateria* _learnMateria[4];
};

#endif