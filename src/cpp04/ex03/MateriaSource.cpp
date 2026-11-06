#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    slots = new AMateria*[4];
    index = 0;
    std::cout << "MateriaSource Default Constructor Called" <<std::endl;
}
MateriaSource::MateriaSource(const MateriaSource& ref_obj)
{
    *this = ref_obj;
    std::cout << "MateriaSource Copy Constructor Called" <<std::endl;
}
MateriaSource& MateriaSource::operator=(const MateriaSource& ref_obj)
{
    if (this != &ref_obj)
    {
        clean_slots(slots);
        slots = new AMateria*[4];
        index = 0;
    }
    std::cout << "MateriaSource Copy Assignment Operator Called" <<std::endl;
    return (*this);

}
MateriaSource::~MateriaSource()
{
    clean_slots(slots);
    std::cout << "MateriaSource Destructor Called" <<std::endl;
}
void MateriaSource::clean_slots(AMateria **_slots)
{
    int i;

    i = 0;
    while (i < 4)
    {
        delete _slots[i++];
    }
    delete[] _slots;
}

// they are not necessarily unique
void MateriaSource::learnMateria(AMateria* m)
{
    if (index < 4)
        // slots[index++] = ;
        std::cout << "will be implemented" <<std::endl;
}

// available types are: ['cure', 'ice']
// if type does not match with the passed arg, return 0
AMateria* MateriaSource::createMateria(std::string const & type)
{
    int i;

    i = 0;
    while (index < 4 && i <= index)
    {
        if (type == slots[i]->getType())
            return (slots[i]->clone());
    }
    return (0);
}
