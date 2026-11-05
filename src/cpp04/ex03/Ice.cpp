#include "Ice.hpp"

Ice::Ice() : AMateria("ice")
{
    std::cout << "Ice Default Constructor Called" <<std::endl;
}
Ice::Ice(const Ice& ref_obj) : AMateria("ice")
{
    *this = ref_obj;
    std::cout << "Ice Copy Constructor Called" <<std::endl;
}
Ice& Ice::operator=(const Ice& ref_obj)
{
    if (this != &ref_obj)
        AMateria::operator=(ref_obj);
    std::cout << "Ice Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
Ice::~Ice()
{
    std::cout << "Ice Destructor Called" <<std::endl;
}
AMateria* Ice::clone() const
{
    return (new Ice());
}
void Ice::use(ICharacter& target)
{
    std::cout << "* shoots an ice bolt at " << 
    target.getName() << " *" <<std::endl;
}
