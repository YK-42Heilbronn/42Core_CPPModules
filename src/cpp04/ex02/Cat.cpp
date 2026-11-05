#include "Cat.hpp"

Cat::Cat()
{
    type = "Cat";
    _brain = new Brain();
    std::cout << "Cat Default Constructor Called" <<std::endl;
}
Cat::Cat(const Cat& ref_obj)
{
    *this = ref_obj;
    std::cout << "Cat Copy Constructor Called" <<std::endl;
}
Cat& Cat::operator=(const Cat& ref_obj)
{
    type = ref_obj.type;
    std::cout << "Cat Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
Cat::~Cat()
{
    delete _brain;
    std::cout << "Cat Destructor Called" <<std::endl;
}
void Cat::makeSound() const
{
    std::cout << "meow meow!!" <<std::endl;
}
