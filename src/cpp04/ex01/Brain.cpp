#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain Default Constructor Called" <<std::endl;
}
Brain::Brain(const Brain& ref_obj)
{
    *this = ref_obj;
    std::cout << "Brain Copy Constructor Called" <<std::endl;
}
Brain& Brain::operator=(const Brain& ref_obj)
{
    if (this != &ref_obj)
    {
        for(int i=0; i<100; i++)
            ideas[i] = ref_obj.ideas[i];
    }
    std::cout << "Brain Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
Brain::~Brain()
{
    std::cout << "Brain Destructor Called" <<std::endl;
}
