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

};

// // Define ANSI Escape Codes for text styling
// const std::string RESET   = "\033[0m";
// const std::string RED     = "\033[31m";
// const std::string GREEN   = "\033[32m";
// const std::string YELLOW  = "\033[33m";
// const std::string BLUE    = "\033[34m";
// const std::string MAGENTA = "\033[35m";
// const std::string CYAN    = "\033[36m";
// const std::string BOLD    = "\033[1m";

#endif