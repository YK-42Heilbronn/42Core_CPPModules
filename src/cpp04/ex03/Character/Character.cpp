#include "Character.hpp"

Character::Character(std::string _name)
{
    name = _name;
    for(int i=0; i<4; i++)
        slots[i] = 0;
    // std::cout << RED << "Character Default Constructor Called"
    // << RESET <<std::endl;
}
Character::Character(const Character& ref_obj)
{
    *this = ref_obj;
    // std::cout << RED << "Character Copy Constructor Called"
    // << RESET <<std::endl;
}
Character& Character::operator=(const Character& ref_obj)
{
    if (this != &ref_obj)
    {
        name = ref_obj.getName();
        for(int i=0; i<4; i++)
        {
            delete this->slots[i];
            if (ref_obj.slots[i])
                this->slots[i] = ref_obj.slots[i]->clone();
            else
                this->slots[i] = 0;
        }
    }
    // std::cout << RED << "Character Copy Assignment Operator Called"
    // << RESET <<std::endl;
    return (*this);
}
Character::~Character()
{
    for(int i=0; i<4; i++)
    {
        delete slots[i];
        slots[i] = 0;
    }
    // std::cout << RED << "Character Destructor Called"
    // << RESET <<std::endl;
}
std::string const & Character::getName() const
{
    return (name);
}

// In case they try to add
// a Materia to a full inventory, or use/unequip an unexisting Materia, don’t do anything
// (but still, bugs are forbidden).


// They equip the Materias in the first empty slot
// they find. This means, in this order: from slot 0 to slot 3.
void Character::equip(AMateria* m)
{
    // std::cout << "equip" <<std::endl;
    if (m->getType() != "ice" && m->getType() != "cure")
        return;
    for(int i =0; i<4; i++)
    {
        if (!slots[i])
        {
            slots[i] = m;
            return;
        }
    }
}
// The unequip() member function must NOT delete the Materia!
void Character::unequip(int idx)
{
    if (idx<4 && slots[idx])
    {
        slots[idx] = 0;
    }
}
void Character::use(int idx, ICharacter& target)
{
    if (idx < 4 && slots[idx])
    {
        slots[idx]->use(target);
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
