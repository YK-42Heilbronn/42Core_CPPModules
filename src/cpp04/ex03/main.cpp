#include "Cure.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"
#include "Character.hpp"
#include <cstdarg>

// #include ""

void materia_printer(int flag, int count, ...)
{
    std::va_list args;
    va_start(args, count);
    AMateria *temp;

    for (int i = 0; i < count; ++i)
    {
        temp = (va_arg(args, AMateria*));
        if (flag == 1)
        {
            std::cout << "materia ptr:: " << temp << std::endl;
            // std::cout << ""
        }
        else
        {
            std::cout << "materia ptr:: " << temp << std::endl;
            std::cout << "materia type:: " << temp->getType() << std::endl;
        }
    }
    va_end(args);
}

void testing_materia_family()
{
    // // Abstract Initialization
    // AMateria a("ice");

    // --- testing clone() ---
    AMateria *a_c = new Cure();
    AMateria *a_i = new Ice();
    AMateria *a_c_clone = a_c->clone();
    AMateria *a_i_clone = a_i->clone();

    materia_printer(0, 4, a_c, a_i, a_c_clone, a_i_clone);

    // --- testing use() ---
    Character charie("char");

    a_c->use(charie);
    a_i->use(charie);

}

void testing_character()
{
    Character store("store");
    AMateria* a[4];

    a[0] = new Cure();
    a[1] = new Cure();
    a[2] = new Ice();
    a[3] = new Ice();

    // materia_printer(0, 4, a[0], a[1], a[2], a[3]);

    store.equip(a[0]); // cure 0
    store.equip(a[2]); // ice  1
    // store.print_slots();
    store.equip(a[1]); // cure 2
    store.equip(a[3]); // ice  3
    // store.print_slots();
    store.unequip(2); // cure
    store.equip(a[3]->clone());
    store.print_slots();

    // --- testing use ---
    Character toy("toy");

    store.use(0, toy);
    store.use(1, toy);
}

void testing_materiasource()
{
    MateriaSource src;
    Cure cure;
    Ice ice;
    src.learnMateria(cure.clone());
    src.learnMateria(ice.clone());

    src.print_slots();

    std::cout << src.createMateria("ice") << std::endl;
    std::cout << src.createMateria("ice") << std::endl;

    std::cout << src.createMateria("cure") << std::endl;
    std::cout << src.createMateria("cure") << std::endl;
}
/* 
Resources:
    - 

Questions:
    - what is deep copy and shallow copy?

Story:
    - Materia: are toys, currently two types are available [ice, cure]
    - Character: is the store who loads inventory and sells to people
    - MateriaSource: is the software who maintains list of toys available in store
*/
int main()
{
    // --- Provide in Subject ---
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    ICharacter* me = new Character("me");
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    ICharacter* bob = new Character("bob");
    me->use(0, *bob);
    me->use(1, *bob);
    delete bob;
    delete me;
    delete src;

    // --- Materia ---
    testing_materia_family();

    // --- Character ---
    testing_character();

    // --- MateriaSource ---
    testing_materiasource();

    return 0;
}

