#include "ScavTrap.hpp"
#include <cstdarg>

void helper_printer(int count, ...)
{
    std::va_list args;
    va_start(args, count);
    ClapTrap temp("temp");

    for (int i = 0; i < count; ++i)
    {
        temp = *(va_arg(args, ClapTrap*));
        std::cout << &temp << " :: " << temp.getName() << " hitPoints: " << temp.getHitPoints() <<std::endl;
        std::cout << &temp << " :: " << temp.getName() << " energyPoints: " << temp.getEnergyPoints() <<std::endl;
        std::cout << &temp << " :: " << temp.getName() << " attackDamage: " << temp.getAttackDamage() <<std::endl;
        std::cout << "=========================================" <<std::endl;
    }
    temp.setName("temp");
    va_end(args);
}

/*
Resources:
    - https://cplusplus.com/doc/tutorial/inheritance/

Fixes:
    - unsigned int does not accept the negative number, that is creating problem@output

Questions:
    - why the parent destructor is called after child destructor?
    - how the parent object linked to child object as sub-object?
    - how does that mechanism is implemented in c++ compiler?
    - how do the parent members shared with child?
*/
int main()
{
    ClapTrap a("clappy");
    ScavTrap b("slappy");

    helper_printer(2, &a, &b);

    b.attack(a.getName());
    a.takeDamage(b.getAttackDamage());
    a.beRepaired(5);

    helper_printer(2, &a, &b);

    a.attack(b.getName());
    // b.takeDamage(a.getAttackDamage());
    // b.beRepaired(1);

    helper_printer(2, &a, &b);
    b.guardGate();

}
