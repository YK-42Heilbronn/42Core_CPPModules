#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP
#include "ClapTrap.hpp"

class ScavTrap: virtual public ClapTrap
{
    public:
        ScavTrap(std::string _name);
        ScavTrap(const ScavTrap& ref_obj);
        ScavTrap& operator=(const ScavTrap& ref_obj);
        ~ScavTrap();
        void attack(const std::string& target);
        void guardGate();
};

#endif
