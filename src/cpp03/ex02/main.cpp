#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ClapTrap a("clappy");
    FragTrap b("slappy");

    std::cout << a.getName() << " hitPoints: " << a.getHitPoints() <<std::endl;
    std::cout << a.getName() << " energyPoints: " << a.getEnergyPoints() <<std::endl;
    std::cout << a.getName() << " attackDamage: " << a.getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
    std::cout << b.getName() << " hitPoints: " << b.getHitPoints() <<std::endl;
    std::cout << b.getName() << " energyPoints: " << b.getEnergyPoints() <<std::endl;
    std::cout << b.getName() << " attackDamage: " << b.getAttackDamage() <<std::endl;
    
    b.attack(a.getName());
    a.takeDamage(b.getAttackDamage());
    a.beRepaired(5);

    std::cout << "========== After a attacks b and b repairs itself ===========" <<std::endl;
    std::cout << a.getName() << " hitPoints: " << a.getHitPoints() <<std::endl;
    std::cout << a.getName() << " energyPoints: " << a.getEnergyPoints() <<std::endl;
    std::cout << a.getName() << " attackDamage: " << a.getAttackDamage() <<std::endl;
    std::cout << "=========================================" <<std::endl;
    std::cout << b.getName() << " hitPoints: " << b.getHitPoints() <<std::endl;
    std::cout << b.getName() << " energyPoints: " << b.getEnergyPoints() <<std::endl;
    std::cout << b.getName() << " attackDamage: " << b.getAttackDamage() <<std::endl;

}
