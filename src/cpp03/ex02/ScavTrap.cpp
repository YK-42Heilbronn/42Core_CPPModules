#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string _name) : ClapTrap(_name)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;
    std::cout << CYAN << name << " ScavTrap Default Constructor Called" << RESET <<std::endl;
}
ScavTrap::ScavTrap(const ScavTrap& ref_obj) : ClapTrap(ref_obj)
{
    *this = ref_obj;
    std::cout << GREEN << name << " ScavTrap Copy Constructor Called" << RESET <<std::endl;
}
ScavTrap& ScavTrap::operator=(const ScavTrap& ref_obj)
{
    if (this != &ref_obj)
        ClapTrap::operator=(ref_obj);
    std::cout << BLUE << name << " ScavTrap Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
ScavTrap::~ScavTrap()
{
    std::cout << MAGENTA << name << " ScavTrap Destructor Called" << RESET <<std::endl;
}
void ScavTrap::attack(const std::string& target)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
        energyPoints--;
        std::cout << MAGENTA << "ScavTrap " << name << " attacks " << target <<
        ", causing " << attackDamage << " points of damage!" << RESET <<std::endl;
    }
    else
        std::cout << "ScavTrap " << name << " no EnergyPoints or HitPoints left" <<std::endl;
}
void ScavTrap::guardGate()
{
    std::cout << BLUE << BOLD << "ScavTrap " << name
    << " is now in Gatekeeper mode!" << RESET <<std::endl;
}
