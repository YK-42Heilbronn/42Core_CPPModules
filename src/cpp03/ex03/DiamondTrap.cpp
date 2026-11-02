#include "DiamondTrap.hpp"

// in the list initialization the order matters
// Baseclass, Basederivedclass_1, Basederivedclass_2, derivedclass
DiamondTrap::DiamondTrap(std::string _name):  
    ClapTrap(_name+"_clap_name"),
    ScavTrap(_name),
    FragTrap(_name),
    name(_name)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 30;
    std::cout << GREEN << name << " DiamondTrap Default Constructor Called" << RESET <<std::endl;
}
DiamondTrap::DiamondTrap(const DiamondTrap& ref_obj): 
    ClapTrap(ref_obj),
    ScavTrap(ref_obj),
    FragTrap(ref_obj)
{
    *this = ref_obj;
    std::cout << CYAN << name << " DiamondTrap Copy Constructor Called" << RESET <<std::endl;
}
DiamondTrap& DiamondTrap::operator=(const DiamondTrap& ref_obj)
{
    if (this != &ref_obj)
        ClapTrap::operator=(ref_obj);
    std::cout << BLUE << name << " DiamondTrap Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
DiamondTrap::~DiamondTrap()
{
    std::cout << MAGENTA << name << " DiamondTrap Destructor Called" << RESET <<std::endl;
}
std::string DiamondTrap::getName() const
{
    return (name);
}
void DiamondTrap::setName(std::string new_name)
{
    name = new_name;
}
void DiamondTrap::attack(const std::string& target)
{
    ScavTrap::attack(target);
}
void DiamondTrap::whoAmI()
{
    std::cout << BLUE << BOLD << "Diamond Trap is " << getName() 
    << MAGENTA << ", its ClapTrap name is " << ClapTrap::getName()
    << RESET <<std::endl;
}
