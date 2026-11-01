#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class DiamondTrap: public ScavTrap, public FragTrap
{
    private:
        ClapTrap::name;

    public:
        DiamondTrap(std::string _name);
        DiamondTrap(const DiamondTrap& ref_obj);
        DiamondTrap& operator=(const DiamondTrap& ref_obj);
        ~DiamondTrap();

        void attack(const std::string& target);
        void whoAmI();
}

#endif