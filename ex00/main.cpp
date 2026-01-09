#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main()
{
    Animal* animal = new Animal();
    Cat* cat = new Cat();
    Dog* dog = new Dog();

    std::cout << animal->getType() << std::endl;
    animal->makeSound();

    std::cout << cat->getType() << std::endl;
    cat->makeSound();

    std::cout << dog->getType() << std::endl;
    dog->makeSound();
    delete animal;
    delete cat;
    delete dog;
    std::cout << std::endl;
    Animal* cat1 = new Cat("Cat");
    Animal* dog1 = new Dog("Dog");

    std::cout << cat1->getType() << std::endl;
    cat1->makeSound();
    std::cout << dog1->getType() << std::endl;
    dog1->makeSound();
    delete cat1;
    delete dog1;
    std::cout << std::endl;
    WrongAnimal* wrongAnimal = new WrongCat();
    std::cout << wrongAnimal->getType() << std::endl;
    wrongAnimal->makeSound();
    delete wrongAnimal;
}