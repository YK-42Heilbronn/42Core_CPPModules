#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("clappy");
    ClapTrap b("slappy");

    std::cout << a.getName() << " hitPoints: " << a.getHitPoints() <<std::endl;
    std::cout << a.getName() << " energyPoints: " << a.getEnergyPoints() <<std::endl;
    std::cout << a.getName() << " attackDamage: " << a.getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
    std::cout << b.getName() << " hitPoints: " << b.getHitPoints() <<std::endl;
    std::cout << b.getName() << " energyPoints: " << b.getEnergyPoints() <<std::endl;
    std::cout << b.getName() << " attackDamage: " << b.getAttackDamage() <<std::endl;
    
    a.attack(b.getName());
    b.takeDamage(a.getAttackDamage());
    b.beRepaired(5);

    std::cout << "========== After a attacks b and b repairs itself ===========" <<std::endl;
    std::cout << a.getName() << " hitPoints: " << a.getHitPoints() <<std::endl;
    std::cout << a.getName() << " energyPoints: " << a.getEnergyPoints() <<std::endl;
    std::cout << a.getName() << " attackDamage: " << a.getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
    std::cout << b.getName() << " hitPoints: " << b.getHitPoints() <<std::endl;
    std::cout << b.getName() << " energyPoints: " << b.getEnergyPoints() <<std::endl;
    std::cout << b.getName() << " attackDamage: " << b.getAttackDamage() <<std::endl;

}
