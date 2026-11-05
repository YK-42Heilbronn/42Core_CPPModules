#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP
#include <iostream>
#include <string>

class ClapTrap
{
    protected:
        std::string name;
        signed int hitPoints;  // health of the claptrap
        signed int energyPoints; // joules need to take active actions like attacking || repairing
        unsigned int attackDamage; // tha amount of damage is done on opponent after attack

    public:
        ClapTrap(std::string _name);
        ClapTrap(const ClapTrap& ref_obj);
        ClapTrap& operator=(const ClapTrap& ref_obj);
        ~ClapTrap();

        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);

        std::string getName() const;
        signed int getHitPoints() const;
        signed int getEnergyPoints() const;
        unsigned int getAttackDamage() const;

        void setName(std::string new_name);
        void setHitPoints(signed int new_hitPoints);
        void setEnergyPoints(signed int new_energyPoints);
        void setAttackDamage(unsigned int new_attackDamage);
};

// Define ANSI Escape Codes for text styling
const std::string RESET   = "\033[0m";
const std::string RED     = "\033[31m";
const std::string GREEN   = "\033[32m";
const std::string YELLOW  = "\033[33m";
const std::string BLUE    = "\033[34m";
const std::string MAGENTA = "\033[35m";
const std::string CYAN    = "\033[36m";
const std::string BOLD    = "\033[1m";

#endif