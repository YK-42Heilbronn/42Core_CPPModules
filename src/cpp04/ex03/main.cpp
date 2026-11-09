#include "Cure.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"
#include "Character.hpp"
#include <cstdarg>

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

    delete a_c;
    delete a_i;
    delete a_c_clone;
    delete a_i_clone;

}

/*  If they try to add a Materia to
a full inventory, or use/unequip a non-existent Materia, nothing should happen (but bugs
are still forbidden). */
void testing_character_methods(Character& store, AMateria* (*a)[4])
{
    // --- fill inventory
    std::cout << RED << "=== 1st batch loading ===" << RESET <<std::endl;
    store.equip((*a)[0]); // cure 0
    store.equip((*a)[2]); // ice  1
    store.print_slots();
    std::cout << RED << "=== 2st batch loading ===" << RESET <<std::endl;
    store.equip((*a)[1]); // cure 2
    store.equip((*a)[3]); // ice  3
    store.print_slots();
    // --- overfilling inventory
    std::cout << RED << "=== full inventory testing ===" << RESET <<std::endl;
    AMateria* five = new Cure();
    store.equip(five);
    std::cout << BLUE << BOLD << "five_adr:: " << five << RESET <<std::endl;
    store.print_slots();
    delete five;
    five = 0;
    // --- loading & unloading
    std::cout << RED << "=== unloading & loading ===" << RESET <<std::endl;
    AMateria* temp;
    temp = store.get_materia_ptr(2);
    delete temp;
    temp = 0;
    store.unequip(2); // cure
    store.equip((*a)[3]->clone());
    store.print_slots();
    // --- non-existent Materia
    std::cout << RED << "=== non-existent Materia ===" << RESET <<std::endl;
    temp = store.get_materia_ptr(2);
    delete temp;
    temp = 0;
    store.unequip(2); // cure
    std::cout << YELLOW << BOLD << "Before" << RESET <<std::endl;
    store.print_slots();
    store.equip(temp);
    std::cout << YELLOW << BOLD << "After" << RESET <<std::endl;
    store.print_slots();
}
void testing_character()
{
    Character store("store");
    AMateria* a[4];

    a[0] = new Cure();
    a[1] = new Cure();
    a[2] = new Ice();
    a[3] = new Ice();

    materia_printer(0, 4, a[0], a[1], a[2], a[3]);

    // --- testing equip/unequip ---
    testing_character_methods(store, &a);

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
    AMateria* temp;
    AMateria* c;
    AMateria* i;

    // They are not necessarily unique
    c = cure.clone();
    src.learnMateria(c);
    // src.learnMateria(c);
    i = ice.clone();
    src.learnMateria(i);
    // src.learnMateria(i);
    // learnMateria adds to slots and it will be destroyed during src object destruction

    std::cout << YELLOW << "=== MateriaSource Slots Duplication Testing ==="
    << RESET <<std::endl;
    src.print_slots();

    std::cout << CYAN << "=== createMateria returns new AMateria ptrs ==="
    << RESET <<std::endl;
    temp = src.createMateria("ice");
    std::cout << temp << std::endl;
    delete temp;
    temp = src.createMateria("ice");
    std::cout << temp << std::endl;
    delete temp;

    temp = src.createMateria("cure");
    std::cout << temp << std::endl;
    delete temp;
    temp = src.createMateria("cure");
    std::cout << temp << std::endl;
    delete temp;

    temp = src.createMateria("unknown");
    std::cout << temp << std::endl;
    // delete temp;

    // delete (src.get_materia_ptr(0));
    // delete (src.get_materia_ptr(1));
}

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

