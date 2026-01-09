#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog deafult ctor" << std::endl;
    brain = new Brain();
    type = "Dog";
}

Dog::Dog(const Dog& other) : Animal(other)
{
    std::cout << "Dog copy ctor" << std::endl;
    brain = new Brain(*other.brain);
    type = other.type;
}

Dog& Dog::operator=(const Dog& other)
{
    std::cout << "Dog assignment operator" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *brain = *other.brain;
    }
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog dtor" << std::endl;
    delete brain;
}

void Dog::makeSound() const
{
    std::cout << type << " make sound" << std::endl;
}

std::string& Dog::getType()
{
    return type;
}

Brain* Dog::getBrain() const
{
    return brain;
}