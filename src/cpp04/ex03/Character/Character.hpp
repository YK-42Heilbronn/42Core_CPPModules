#ifndef CHARACTER_HPP
#define CHARACTER_HPP
#include "ICharacter.hpp"

class Character : public ICharacter
{
    private:
        std::string name;
        // supports any type of the AMateria[Ice, Cure]
        AMateria* slots[4];

    public:
        Character(std::string _name);
        Character(const Character& ref_obj);
        Character& operator=(const Character& ref_obj);
        ~Character();

        std::string const & getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);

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