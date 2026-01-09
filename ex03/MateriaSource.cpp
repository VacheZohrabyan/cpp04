#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    for (int i = 0; i < 4; ++i)
        _learnMateria[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource& other)
{
    for (int i = 0; i < 4; ++i)
        _learnMateria[i] = other._learnMateria[i] ? other._learnMateria[i]->clone() : NULL;
}

MateriaSource& MateriaSource::operator=(const MateriaSource& other)
{
    if (this != &other)
    {
        for (int i = 0; i < 4; ++i)
            delete _learnMateria[i];
        for (int i = 0; i < 4; ++i)
            _learnMateria[i] = other._learnMateria[i] ? other._learnMateria[i]->clone() : NULL;
    }
    return *this;
}

MateriaSource::~MateriaSource()
{
    for (int i = 0; i < 4; ++i)
    {
        if (_learnMateria[i] != NULL)
            delete _learnMateria[i];
    }
}

void MateriaSource::learnMateria(AMateria* m)
{
    if (!m)
        return;

    for (int i = 0; i < 4; ++i)
    {
        if (_learnMateria[i] == NULL)
        {
            _learnMateria[i] = m;
            // std::cout << "Materia " << m->getType() << " learned at index " << i << std::endl;
            return;
        }
    }
    // std::cout << "Inventory full, cannot learn " << m->getType() << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
    for (int i = 0; i < 4; ++i)
    {
        if (_learnMateria[i] && _learnMateria[i]->getType() == type)
            return _learnMateria[i]->clone();
    }
    // std::cout << "Cannot create materia, " << type << " is invalid!" << std::endl;
    return NULL;
}
