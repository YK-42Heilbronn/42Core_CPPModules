#ifndef ANIMAL_HPP
#define ANIMAL_HPP
#include <iostream>
#include <string>

class Animal
{
    protected:
        std::string type;

    public:
        Animal();
        Animal(const Animal& ref_obj);
        Animal& operator=(const Animal& ref_obj);
        virtual ~Animal();

        std::string getType() const;
        void setType(std::string new_type);
        virtual void makeSound() const;

};


#endif