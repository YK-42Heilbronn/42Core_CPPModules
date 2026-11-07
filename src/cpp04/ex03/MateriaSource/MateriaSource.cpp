#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    for(int i=0; i<4; i++)
        slots[i] = 0;
    // std::cout << GREEN << "MateriaSource Default Constructor Called"
    // << RESET <<std::endl;
}
MateriaSource::MateriaSource(const MateriaSource& ref_obj)
{
    *this = ref_obj;
    // std::cout << GREEN << "MateriaSource Copy Constructor Called"
    // << RESET <<std::endl;
}
MateriaSource& MateriaSource::operator=(const MateriaSource& ref_obj)
{
    if (this != &ref_obj)
    {
        for(int i=0; i<4; i++)
        {
            delete this->slots[i];
            if (ref_obj.slots[i])
                this->slots[i] = ref_obj.slots[i]->clone();
            else
                this->slots[i] = 0;
        }
    }
    // std::cout << GREEN << "MateriaSource Copy Assignment Operator Called"
    // << RESET <<std::endl;
    return (*this);

}
MateriaSource::~MateriaSource()
{
    for(int i=0; i<4; i++)
    {
        delete slots[i];
        slots[i] = 0;
    }
    // std::cout << GREEN << "MateriaSource Destructor Called"
    // << RESET <<std::endl;
}
// they are not necessarily unique
void MateriaSource::learnMateria(AMateria* m)
{
    for(int i=0; i<4; i++)
    {
        if(!slots[i])
        {
            slots[i] = m;
            return;
        }
    }
}

// available types are: ['cure', 'ice']
// if type does not match with the passed arg, return 0
AMateria* MateriaSource::createMateria(std::string const & type)
{
    for(int i=0; i<4; i++)
    {
        // std::cout << type << " in while " << slots[i]->getType() <<std::endl;
        // std::cout << slots[i] << (type == slots[i]->getType()) <<std::endl;
        if (slots[i] && (type == slots[i]->getType()))
        {
            // std::cout << "in if" <<std::endl;
            return (slots[i]->clone());
        }
    }
    return (0);
}

void MateriaSource::print_slots()
{
    for(int i=0; i<4; i++)
    {
        if (slots[i])
            std::cout << slots[i]->getType() << std::endl;
    }
}