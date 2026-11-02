#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

/* 
- Diamond Trap is named to represent the "Diamond Problem" in the Mulitiple Inheritance
- Diamond class has following both Properties
    - Multiple Inheritance
        + ScavTrap
        + FragTrap
    - Multi Level Inheritance
        + ClapTrap
            - ScavTrap
            - FragTrap 

- Using "virtual" keyword will make sure the inherited base class
members are created only once i.e; it avoids duplication
*/
class DiamondTrap: public ScavTrap, public FragTrap
{
    private:
        std::string name;

    public:
        DiamondTrap(std::string _name);
        DiamondTrap(const DiamondTrap& ref_obj);
        DiamondTrap& operator=(const DiamondTrap& ref_obj);
        ~DiamondTrap();

        void attack(const std::string& target);
        void whoAmI();

        std::string getName() const;
        void setName(std::string new_name);
};

#endif