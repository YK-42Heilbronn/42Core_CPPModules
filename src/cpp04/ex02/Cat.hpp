#ifndef CAT_HPP
#define CAT_HPP
#include "AAnimal.hpp"
#include "Brain.hpp"

class Cat: public AAnimal
{
    private:
        Brain* _brain;
        
    public:
        Cat();
        Cat(const Cat& ref_obj);
        Cat& operator=(const Cat& ref_obj);
        ~Cat();

        void makeSound() const;
};


#endif