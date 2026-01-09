#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Creating array of Animals ===" << std::endl;
    const int size = 4;
    Animal* animals[size];

    // Half dogs, half cats
    for (int i = 0; i < size; ++i)
    {
        if (i < size / 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    std::cout << "\n=== Deleting array of Animals ===" << std::endl;
    for (int i = 0; i < size; ++i)
    {
        delete animals[i];
    }

    std::cout << "\n=== Testing Deep Copy ===" << std::endl;
    Dog original;
    original.getBrain()->setIdeaElem(0, "Chase the cat!");
    original.getBrain()->setIdeaElem(1, "Eat food!");

    Dog copy = original;  // Calls copy constructor

    std::cout << "Original Brain idea[0]: " << original.getBrain()->getIdeaElem(0) << std::endl;
    std::cout << "Copy Brain idea[0]: " << copy.getBrain()->getIdeaElem(0) << std::endl;

    // Modify copy to check deep copy
    copy.getBrain()->setIdeaElem(0, "Sleep all day...");

    std::cout << "\nAfter modification:" << std::endl;
    std::cout << "Original Brain idea[0]: " << original.getBrain()->getIdeaElem(0) << std::endl;
    std::cout << "Copy Brain idea[0]: " << copy.getBrain()->getIdeaElem(0) << std::endl;

    std::cout << "\n=== End of program ===" << std::endl;
    return 0;
}
