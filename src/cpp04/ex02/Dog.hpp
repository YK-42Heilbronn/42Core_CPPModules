#ifndef DOG_HPP
#define DOG_HPP
#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog: public AAnimal
{
    private:
        Brain* _brain;
        
    public:
        Dog();
        Dog(const Dog& ref_obj);
        Dog& operator=(const Dog& ref_obj);
        ~Dog();

        void makeSound() const;
        Brain* getBrain() const;
        void setBrain(Brain* new_brain);
};


#endif