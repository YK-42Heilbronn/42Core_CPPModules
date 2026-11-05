#ifndef AANIMAL_HPP
#define AANIMAL_HPP
#include <iostream>
#include <string>

class AAnimal
{
    protected:
        std::string type;

    public:
        AAnimal();
        AAnimal(const AAnimal& ref_obj);
        AAnimal& operator=(const AAnimal& ref_obj);
        virtual ~AAnimal(); //= default;

        std::string getType() const;
        void setType(std::string new_type);
        virtual void makeSound() const = 0;

};


#endif