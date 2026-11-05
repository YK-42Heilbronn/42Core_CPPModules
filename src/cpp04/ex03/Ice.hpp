#ifndef ICE_HPP
#define ICE_HPP
#include "AMateria.hpp"

class Ice: public AMateria
{
    public:
        Ice();
        Ice(const Ice& ref_obj);
        Ice& operator=(const Ice& ref_obj);
        ~Ice();

        AMateria* clone() const;
        void use(ICharacter& target);
};

#endif