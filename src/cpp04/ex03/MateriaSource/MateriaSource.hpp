#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP
#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
    private:
        AMateria* slots[4];

    public:
        MateriaSource();
        MateriaSource(const MateriaSource& ref_obj);
        MateriaSource& operator=(const MateriaSource& ref_obj);
        ~MateriaSource();

        void learnMateria(AMateria*);
        AMateria* createMateria(std::string const & type);

        void print_slots();
        AMateria* get_materia_ptr(int idx);

};

#endif