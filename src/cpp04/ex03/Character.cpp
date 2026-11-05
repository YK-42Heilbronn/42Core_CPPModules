#include "Character.hpp"

Character::Character(std::string _name)
{
    name = _name;
    slots = new AMateria*[4];
    index = 0;
    std::cout << "Character Default Constructor Called" <<std::endl;
}
Character::Character(const Character& ref_obj)
{
    *this = ref_obj;
    std::cout << "Character Copy Constructor Called" <<std::endl;
}
Character& Character::operator=(const Character& ref_obj)
{
    if (this != &ref_obj)
    {
        name = ref_obj.getName();
        clean_slots(slots);
        slots = new AMateria*[4];
        index = 0;
    }
    std::cout << "Character Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
Character::~Character()
{
    clean_slots(slots);
    // slots = null;
    std::cout << "Character Destructor Called" <<std::endl;
}
void Character::clean_slots(AMateria **_slots)
{
    int i;

    i = 0;
    while (i < 4)
    {
        delete _slots[i++];
    }
    delete[] _slots;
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
    if (index < 4)
        slots[index++] = m;
}
// The unequip() member function must NOT delete the Materia!
void Character::unequip(int idx)
{
    if (index < 4)
    {
        while (idx < index)
        {
            slots[idx] = slots[idx];
            idx++;
        }
        index--;
    }
}
void Character::use(int idx, ICharacter& target)
{
    if (idx < 4)
        slots[idx]->use(target);
}
