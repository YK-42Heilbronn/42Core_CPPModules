#include "ClapTrap.hpp"

// --- orthodox canonical form
ClapTrap::ClapTrap(std::string _name) : name(_name)
{
    hitPoints = 10;
    energyPoints = 10;
    attackDamage = 0;
    std::cout << GREEN << name << " ClapTrap Default Constructor Called" << RESET <<std::endl;
}
ClapTrap::ClapTrap(const ClapTrap& ref_obj)
{
    *this = ref_obj;
    std::cout << BLUE << name << " ClapTrap Copy Constructor Called" << RESET <<std::endl;
}
ClapTrap& ClapTrap::operator=(const ClapTrap& ref_obj)
{
    this->name = ref_obj.getName();
    this->hitPoints = ref_obj.getHitPoints();
    this->energyPoints = ref_obj.getEnergyPoints();
    this->attackDamage = ref_obj.getAttackDamage();
    std::cout << CYAN << name << " ClapTrap Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
ClapTrap::~ClapTrap()
{
    std::cout << RED << name << " ClapTrap Destructor Called" << RESET <<std::endl;
}
// --- getter
std::string ClapTrap::getName() const
{
    return (name);
}
signed int ClapTrap::getHitPoints() const
{
    return (hitPoints);
}
signed int ClapTrap::getEnergyPoints() const
{
    return (energyPoints);
}
unsigned int ClapTrap::getAttackDamage() const
{
    return (attackDamage);
}
// --- setter
void ClapTrap::setName(std::string new_name)
{
    name = new_name;
}
void ClapTrap::setHitPoints(signed int new_hitPoints)
{
    hitPoints = new_hitPoints;
}
void ClapTrap::setEnergyPoints(signed int new_energyPoints)
{
    energyPoints = new_energyPoints;
}
void ClapTrap::setAttackDamage(unsigned int new_attackDamage)
{
    attackDamage = new_attackDamage;
}

// when it attacks, its target loses "attack damage" hitpoints
// attack costs 1 energy point
void ClapTrap::attack(const std::string& target)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
        energyPoints--;
        std::cout << MAGENTA << "ClapTrap " << name << " attacks " << target <<
        ", causing " << attackDamage << " points of damage!" << RESET <<std::endl;
    }
    else
        std::cout << "ClapTrap " << name << " no EnergyPoints or HitPoints left" <<std::endl;
}

// it loses amount hitpoints
// actually when it is attacked, it loses attacker <attack damage> hit points
// it is very loosely coupled
// that means: hitPoints -= attackDamage;
void ClapTrap::takeDamage(unsigned int amount)
{
    hitPoints -= amount;
    std::cout << YELLOW << "ClapTrap " << name << " takes Damage, costs " <<
    amount << " points of damage!" << RESET <<std::endl;
}

// it gets "amount" hit points back
// repair costs 1 energy point
// in this case the amount is a random number
void ClapTrap::beRepaired(unsigned int amount)
{
    if (energyPoints > 0)
    {
        hitPoints += amount;
        energyPoints--;
        std::cout << CYAN << "ClapTrap " << name << " is repaired, recieves " <<
        amount << " points back" << RESET <<std::endl;
    }
    else
        std::cout << "ClapTrap " << name << " no EnergyPoints left" <<std::endl;
}

