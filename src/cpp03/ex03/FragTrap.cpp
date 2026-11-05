#include "FragTrap.hpp"

FragTrap::FragTrap(std::string _name): ClapTrap(_name)
{
    hitPoints = 100;
    energyPoints = 100;
    attackDamage = 30;
    std::cout << CYAN << name << " FragTrap Default Constructor Called" << RESET <<std::endl;
}
FragTrap::FragTrap(const FragTrap& ref_obj): ClapTrap(ref_obj)
{
    *this = ref_obj;
    std::cout << GREEN << name << " FragTrap Copy Constructor Called" << RESET <<std::endl;
}
FragTrap& FragTrap::operator=(const FragTrap& ref_obj)
{
    if (this != &ref_obj)
        ClapTrap::operator=(ref_obj);
    std::cout << BLUE << name << " FragTrap Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
FragTrap::~FragTrap()
{
    std::cout << MAGENTA << name << " FragTrap Destructor Called" << RESET <<std::endl;
}
void FragTrap::attack(const std::string& target)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
        energyPoints--;
        std::cout << MAGENTA << "FragTrap " << name << " attacks " << target <<
        ", causing " << attackDamage << " points of damage!" << RESET <<std::endl;
    }
    else
        std::cout << "FragTrap " << name << " no EnergyPoints or HitPoints left" <<std::endl;
}
void FragTrap::highFivesGuys(void)
{
    std::cout << BLUE << BOLD << "FragTrap " << name
    << " requests a positive High Fives!" << RESET <<std::endl;
}
