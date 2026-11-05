#include "DiamondTrap.hpp"
#include <cstdarg>

void clap_printer(ClapTrap *ptr)
{
    std::cout << ptr << " :: " << ptr->getName() << " hitPoints: " << ptr->getHitPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " energyPoints: " << ptr->getEnergyPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " attackDamage: " << ptr->getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
}
void frag_printer(FragTrap *ptr)
{
    std::cout << ptr << " :: " << ptr->getName() << " hitPoints: " << ptr->getHitPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " energyPoints: " << ptr->getEnergyPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " attackDamage: " << ptr->getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
}
void scav_printer(ScavTrap *ptr)
{
    std::cout << ptr << " :: " << ptr->getName() << " hitPoints: " << ptr->getHitPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " energyPoints: " << ptr->getEnergyPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " attackDamage: " << ptr->getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
}
void diamond_printer(DiamondTrap *ptr)
{
    std::cout << ptr << " :: " << ptr->getName() << " hitPoints: " << ptr->getHitPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " energyPoints: " << ptr->getEnergyPoints() <<std::endl;
    std::cout << ptr << " :: " << ptr->getName() << " attackDamage: " << ptr->getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
}
// assign any diamondtraps as scavtrap types
void helper_printer(int claps, int frags, int scavs, int count, ...)
{
    std::va_list args;
    va_start(args, count);
    ClapTrap *clap;
    FragTrap *frag;
    ScavTrap *scav;
    DiamondTrap *diamond;

    for (int i = 0; i < count; ++i)
    {
        if (i<claps)
        {
            clap = va_arg(args, ClapTrap*);
            clap_printer(clap);
        }
        else if(i>=claps && i<frags)
        {
            frag = va_arg(args, FragTrap*);
            frag_printer(frag);
        }
        else if (i>=frags && i<scavs)
        {
            scav = va_arg(args, ScavTrap*);
            scav_printer(scav);
        }
        else
        {
            diamond = va_arg(args, DiamondTrap*);
            diamond_printer(diamond);
        }
    }
    va_end(args);
}

void testing_diamond()
{
    DiamondTrap diamond("diamond");
    FragTrap frag("fraggy");
    ScavTrap scav("scavvy");

    helper_printer(0, 1, 2, 3, &frag, &scav, &diamond);

    diamond.attack(frag.getName());
    frag.takeDamage(diamond.getAttackDamage());
    frag.beRepaired(5);
    diamond.whoAmI();

    helper_printer(0, 1, 2, 3, &frag, &scav, &diamond);
}

int main()
{
    testing_diamond();

}
