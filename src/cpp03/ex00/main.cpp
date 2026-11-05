#include "ClapTrap.hpp"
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

void testing_copy_constructor_and_operator()
{
    ClapTrap a("clappy");
    ClapTrap b("slappy");
    ClapTrap c(a);

    helper_printer(3, &a, &b, &c);

    a.attack(b.getName());
    b.takeDamage(a.getAttackDamage());
    b.beRepaired(1);

    c = b;
    helper_printer(3, &a, &b, &c);
}

void testing_points()
{
    ClapTrap a("clappy");
    ClapTrap b("slappy");
    int i = 0;

    helper_printer(2, &a, &b);

    while (i++ < 11)
    {
        a.attack(b.getName());
        b.takeDamage(a.getAttackDamage());
        b.beRepaired(1);
    }

    helper_printer(2, &a, &b);
}

/*
- the ClapTrap instances should not interact directly with one another,
- and the parameters will not refer to another instance of ClapTrap.

the first point mean
- any static variables or functions are not allowed, while these are the gates where multiple instances of the same class could interact with each other.
- are there any other ways?
anw@first:
    - it means we are not allowed to invok other objects methods
    - and that is possible by method parameters, which is clearly not part of the task
    - finally this is not possible
    - static class members are forbidden in other way atleast in this task

the second point mean
- when we create the object or instance, the already passed arguments should not be used for another object initialization.
- or does it mean something else?
anw@second:
    - as mentioned methods parameters as ClapTrap types are not allowed
        + method(ClapTrap& param);
        + method(ClapTrap* param);
        + method(ClapTrap param);
*/
int main()
{
    // testing_copy_constructor_and_operator();
    testing_points();

}
