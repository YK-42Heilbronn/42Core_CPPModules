#include "Dog.hpp"

Brain* Dog::getBrain() const
{
    return (_brain);
}
void Dog::setBrain(Brain* new_brain)
{
    *_brain = *new_brain;
}
