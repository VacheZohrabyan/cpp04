#include "Animal.hpp"

Animal::Animal()
{
    std::cout << "Animal default ctor" << std::endl;
    type = "";
}

Animal::Animal(const Animal& other)
{
    std::cout << "Animal copy ctor" << std::endl;
    *this = other;
}

Animal& Animal::operator=(const Animal& other)
{
    std::cout << "Animal assignment operator" << std::endl;
    if (this != &other)
        this->type = other.type;
    return *this;
}

Animal::~Animal()
{
    std::cout << "Animal dtor" << std::endl;
}

void Animal::makeSound() const
{
    std::cout << "Animal make sound" << std::endl;
}