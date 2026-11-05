#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP
#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
    private:
        AMateria **slots;
        void clean_slots(AMateria **_slots);
        int index;

    public:
        MateriaSource();
        MateriaSource(const MateriaSource& ref_obj);
        MateriaSource& operator=(const MateriaSource& ref_obj);
        ~MateriaSource();

        void learnMateria(AMateria*);
        AMateria* createMateria(std::string const & type);

};


#endif