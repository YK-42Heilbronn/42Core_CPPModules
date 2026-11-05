#ifndef CURE_HPP
#define CURE_HPP
#include "AMateria.hpp"

class Cure: public AMateria
{
    public:
        Cure();
        Cure(const Cure& ref_obj);
        Cure& operator=(const Cure& ref_obj);
        ~Cure();

        AMateria* clone() const;
        void use(ICharacter& target);
};

#endif