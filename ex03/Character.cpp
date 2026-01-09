#include "Character.hpp"

Character::Character(std::string const& name)
{
    _name = name;
    _indexFloor = 0;
    for (int i = 0; i < 4; ++i)
        _slots[i] = NULL;
}

Character::Character(const Character& other)
{
    for (int i = 0; i < 4; ++i)
        _slots[i] = other._slots[i] ? other._slots[i]->clone() : NULL;
}

Character& Character::operator=(const Character& other)
{
    if (this != &other)
    {
        this->_name = other._name;
        this->_indexFloor = other._indexFloor;
        for (int i = 0; i < 4; ++i)
        _slots[i] = other._slots[i] ? other._slots[i]->clone() : NULL;
    }
    return *this;
}

Character::~Character()
{
    for (int i = 0; i < 4; ++i)
    {
        if (_slots[i] != NULL)
            delete _slots[i];
    }
}
std::string const &Character::getName() const
{
    return _name;
}

void Character::equip(AMateria *m)
{
    if (!m)
        return;

    for (int i = 0; i < 4; ++i)
    {
        if (!_slots[i])
        {
            _slots[i] = m;
            // std::cout << "Materia " << m->getType() << " equipped to " << _name << "'s inventory at index " << i << std::endl;
            return;
        }
    }
    // std::cout << "Cannot equip materia, " << _name << "'s inventory is full!" << std::endl;
}

void Character::unequip(int idx)
{
    if (idx >= 0 && idx < 4 && this->_slots[idx])
    {
		// std::cout << "Unequipped " << this->_slots[idx]->getType() << " from " << this->_name << "'s inventory at index " << idx << std::endl;
        return ;
    }
    if (idx < 0 || idx >= 4)
    {
		// std::cout << "Cannot unequip materia, invalid index " << idx << std::endl;
        return ; 
    }
    else
    {
		// std::cout << "Cannot use materia, index " << idx << " is empty!" << std::endl;
        return ;
    }
}

void Character::use(int idx, ICharacter& target)
{
    if (idx >= 0 && idx < 4 && this->_slots[idx])
		this->_slots[idx]->use(target);
	// else if (idx < 0 || idx >= 4)
		// std::cout << "Cannot use materia, invalid index " << idx << std::endl;
	// else
		// std::cout << "Cannot use materia, index " << idx << " is empty!" << std::endl;
}

bool Character::inSlots(AMateria* m)
{
    for (int i = 0; i < 4; ++i)
    {
        if (this->_slots[i] == m)
            return true;
    }
    return false;
}
