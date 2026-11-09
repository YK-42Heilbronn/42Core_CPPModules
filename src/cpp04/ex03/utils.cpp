#include "MateriaSource.hpp"
#include "Character.hpp"
#include "AMateria.hpp"

void MateriaSource::print_slots()
{
    for(int i=0; i<4; i++)
    {
        if (slots[i])
            std::cout << slots[i] << " || " << slots[i]->getType() << std::endl;
    }
}

void Character::print_slots()
{
    int i = -1;
    while (++i < 4)
    {
        if (slots[i])
            std::cout << slots[i] << " || " << slots[i]->getType() << std::endl;
    }
}

AMateria* Character::get_materia_ptr(int idx)
{
    if (idx<4 && slots[idx])
    {
        return (slots[idx]);
    }
    return (0);
}

AMateria* MateriaSource::get_materia_ptr(int idx)
{
    if (idx<4 && slots[idx])
    {
        return (slots[idx]);
    }
    return (0);
}
