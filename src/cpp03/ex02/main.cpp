#include "FragTrap.hpp"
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
void testing_fragtrap_objects()
{
    FragTrap f1("fraggy_1");
    FragTrap f2("fraggy_2");
    FragTrap f3("fraggy_3");
    int i = 0;

    helper_printer(3, &f1, &f2, &f3);

    // f1 attacks f2 5 times consequently: f2 lose hitPoints eventually can not participate in further attack
    // testing f2 has no more health to attack
    while (i++ < 5)
    {
        f1.attack(f2.getName());
        f2.takeDamage(f1.getAttackDamage());
    }
    f2.attack(f1.getName());
    f1.takeDamage(f2.getAttackDamage());
    f2.beRepaired(5);

    // f3 attacks f1 105 times consequently: after 100th time f3 has no more energy points to continue attacking
    i = 0;
    while (i < 105)
    {
        f3.attack(f1.getName());
        f1.takeDamage(f3.getAttackDamage());
        i++;
    }

}
void testing_fragtrap_family()
{
    ClapTrap clap("clappy");
    FragTrap frag("fraggy");
    ScavTrap scav("scavvy");
    int i = 0;

    helper_printer(3, &clap, &frag, &scav);

    // after frag attack, clap can not attack on frag, while it has no more hitPoints
    frag.attack(clap.getName());
    clap.takeDamage(frag.getAttackDamage());
    clap.attack(clap.getName());
    frag.takeDamage(clap.getAttackDamage());
    helper_printer(2, &clap, &frag);

    // frag and scav attack each other
    while (i++ < 10)
    {
        scav.attack(frag.getName());
        frag.takeDamage(scav.getAttackDamage());
    }
    i = 0;
    // at one point frag can not attack scav
    while (i++ < 10)
    {
        frag.attack(scav.getName());
        scav.takeDamage(frag.getAttackDamage());
    }
    i = 0;
    // at one point scav have no more energypoints to attack
    while (i++ < 100)
    {
        scav.attack(frag.getName());
        frag.takeDamage(scav.getAttackDamage());
    }
    helper_printer(2, &frag, &scav);
}
void testing_claptrap_pointers()
{
    ClapTrap *scav = new ScavTrap("scavvy");
    ClapTrap *frag = new FragTrap("fraggy");

    scav->attack(frag->getName());
    frag->takeDamage(scav->getAttackDamage());
    helper_printer(2, scav, frag);

    frag->attack(scav->getName());
    scav->takeDamage(frag->getAttackDamage());
    helper_printer(2, scav, frag);

    delete scav;
    delete frag;
}

void testing_fragtrap()
{
    FragTrap f("fraggy");

    f.highFivesGuys();
}
int main()
{
    testing_fragtrap_objects();
    testing_fragtrap_family();
    testing_claptrap_pointers();
    testing_fragtrap();

}
