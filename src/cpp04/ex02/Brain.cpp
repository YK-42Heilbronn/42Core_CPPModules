#include "Brain.hpp"
#include "AAnimal.hpp"

Brain::Brain()
{
    std::cout << YELLOW << "Brain Default Constructor Called" << RESET <<std::endl;
}
Brain::Brain(const Brain& ref_obj)
{
    *this = ref_obj;
    std::cout << YELLOW << "Brain Copy Constructor Called" << RESET <<std::endl;
}
Brain& Brain::operator=(const Brain& ref_obj)
{
    if (this != &ref_obj)
    {
        for(int i=0; i<100; i++)
        {
            ideas[i] = ref_obj.ideas[i];
        }
    }
    std::cout << YELLOW << "Brain Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
Brain::~Brain()
{
    std::cout << YELLOW << "Brain Destructor Called" << RESET <<std::endl;
}
