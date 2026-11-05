#ifndef IMATERIASOURCE_HPP
#define IMATERIASOURCE_HPP
#include <iostream>
#include <string>

class IMateriaSource
{
    public:
        virtual ~IMateriaSource() {};
        virtual void learnMaterial(AMateria*) = 0;
        virtual AMateria* createMateria(std::string const & type) = 0;

};


#endif