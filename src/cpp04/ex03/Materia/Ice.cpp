#include "Ice.hpp"
#include "Character.hpp"

Ice::Ice() : AMateria("ice")
{
    // std::cout << MAGENTA << "Ice Default Constructor Called"
    // << RESET <<std::endl;
}
Ice::Ice(const Ice& ref_obj) : AMateria("ice")
{
    (void)ref_obj;
    // *this = ref_obj;
    // std::cout << MAGENTA << "Ice Copy Constructor Called"
    // << RESET <<std::endl;
}
Ice& Ice::operator=(const Ice& ref_obj)
{
    if (this != &ref_obj)
        AMateria::operator=(ref_obj);
    // std::cout << MAGENTA << "Ice Copy Assignment Operator Called"
    // << RESET <<std::endl;
    return (*this);
}
Ice::~Ice()
{
    // std::cout << MAGENTA << "Ice Destructor Called"
    // << RESET <<std::endl;
}
AMateria* Ice::clone() const
{
    return (new Ice());
}
void Ice::use(ICharacter& target)
{
    std::cout << MAGENTA << "* shoots an ice bolt at " <<
    target.getName() << " *" << RESET <<std::endl;
}
