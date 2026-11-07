#include "Cure.hpp"
#include "Character.hpp"

Cure::Cure() : AMateria("cure")
{
    // std::cout << MAGENTA << "Cure Default Constructor Called"
    // << RESET <<std::endl;
}
Cure::Cure(const Cure& ref_obj) : AMateria("cure")
{
    (void)ref_obj;
    // *this = ref_obj;
    // std::cout << MAGENTA << "Cure Copy Constructor Called"
    // << RESET <<std::endl;
}
Cure& Cure::operator=(const Cure& ref_obj)
{
    if (this != &ref_obj)
        AMateria::operator=(ref_obj);
    // type = ref_obj.getType();
    // std::cout << MAGENTA << "Cure Copy Assignment Operator Called"
    // << RESET <<std::endl;
    return (*this);
}
Cure::~Cure()
{
    // std::cout << MAGENTA << "Cure Destructor Called"
    // << RESET <<std::endl;
}
AMateria* Cure::clone() const
{
    return (new Cure());
}
void Cure::use(ICharacter& target)
{
    std::cout << MAGENTA << "* heals " <<
    target.getName() << "'s wounds *" << RESET <<std::endl;
}
