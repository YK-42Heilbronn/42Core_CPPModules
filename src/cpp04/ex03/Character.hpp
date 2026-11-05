#ifndef CHARACTER_HPP
#define CHARACTER_HPP
#include <iostream>
#include <string>
#include "ICharacter.hpp"

class Character : public ICharacter
{
    private:
        std::string name;
        // supports any type of the AMateria[Ice, Cure]
        AMateria **slots;
        void clean_slots(AMateria **_slots);
        int index;

    public:
        Character(std::string _name);
        Character(const Character& ref_obj);
        Character& operator=(const Character& ref_obj);
        ~Character();

        std::string const & getName() const;
        void equip(AMateria* m);
        void unequip(int idx);
        void use(int idx, ICharacter& target);

};

#endif