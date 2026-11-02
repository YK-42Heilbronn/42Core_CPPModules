#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP
#include "ClapTrap.hpp"

class FragTrap: virtual public ClapTrap
{
    public:
        FragTrap(std::string _name);
        FragTrap(const FragTrap& ref_obj);
        FragTrap& operator=(const FragTrap& ref_obj);
        ~FragTrap();

        void attack(const std::string& target);
        void highFivesGuys(void);
};

#endif