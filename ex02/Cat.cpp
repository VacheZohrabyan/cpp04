#include "Cat.hpp"

Cat::Cat()
{
    std::cout << "Cat default ctor" << std::endl;
    brain = new Brain();
    type = "Cat";
}

Cat::Cat(const Cat& other) : Animal(other)
{
    std::cout << "Cat copy ctor" << std::endl;
    brain = new Brain(*other.brain);
    type = other.type;
}

Cat& Cat::operator=(const Cat& other)
{
    std::cout << "Cat assignment operator" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *(this->brain) = *other.brain;
    }
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat dtor" << std::endl;
    delete this->brain;
}

void Cat::makeSound() const
{
    std::cout << type << " make sound" << std::endl;
}

std::string& Cat::getType()
{
    return this->type;
}

Brain* Cat::getBrain() const
{
    return this->brain;
}
