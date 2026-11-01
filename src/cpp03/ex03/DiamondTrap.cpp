#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string _name): ClapTrap(-name)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 30;
    std::cout << CYAN << name << " DiamondTrap Default Constructor Called" << RESET <<std::endl;
}
DiamondTrap::DiamondTrap(const DiamondTrap& ref_obj): ClapTrap(ref_obj)
{
    *this = ref_obj;
    std::cout << GREEN << name << " DiamondTrap Copy Constructor Called" << RESET <<std::endl;
}
DiamondTrap& DiamondTrap::operator=(const DiamondTrap& ref_obj)
{
    if (this != &ref_obj)
        DiamondTrap::operator=(ref_obj);
    std::cout << BLUE << name << " DiamondTrap Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
DiamondTrap::~DiamondTrap()
{
    std::cout << MAGENTA << name << " DiamondTrap Destructor Called" << RESET <<std::endl;
}
void DiamondTrap::attack(const std::string& target)
{
    if (energyPoints > 0)
    {
        energyPoints--;
        std::cout << MAGENTA << "ScavTrap " << name << " attacks " << target <<
        ", causing " << attackDamage << " points of damage!" << RESET <<std::endl;
    }
    else
        std::cout << "ScavTrap " << name << " no EnergyPoints left" <<std::endl;
}
void DiamondTrap::whoAmI()
{
    std::cout << "Diamond Trap is " << name << ", its ClapTrap name is " <<
    name <<std::endl;
}
