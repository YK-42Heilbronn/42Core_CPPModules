#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
    _brain = new Brain();
    std::cout << CYAN << "Cat Default Constructor Called" << RESET <<std::endl;
}
Cat::Cat(const Cat& ref_obj)
{
    *this = ref_obj;
    std::cout << CYAN << "Cat Copy Constructor Called" << RESET <<std::endl;
}
Cat& Cat::operator=(const Cat& ref_obj)
{
    if (this != &ref_obj)
    {
        type = ref_obj.type;
        _brain = new Brain(*(ref_obj._brain));
    }
    std::cout << CYAN << "Cat Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
Cat::~Cat()
{
    delete _brain;
    _brain = 0;
    std::cout << CYAN << "Cat Destructor Called" << RESET <<std::endl;
}
void Cat::makeSound() const
{
    std::cout << "meow meow!!" <<std::endl;
}
