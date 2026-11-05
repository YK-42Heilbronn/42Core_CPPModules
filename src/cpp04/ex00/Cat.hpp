#ifndef CAT_HPP
#define CAT_HPP
#include "Animal.hpp"

class Cat: public Animal
{
    public:
        Cat();
        Cat(const Cat& ref_obj);
        Cat& operator=(const Cat& ref_obj);
        ~Cat();

        void makeSound() const;
};


#endif