#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>

class Brain
{
private:
    std::string ideas[100];

public:
    Brain();
    Brain(const Brain& other);
    Brain& operator=(const Brain& other);
    ~Brain();

public:
    std::string getIdeaElem(std::size_t index) const;
    void setIdeaElem(std::size_t index, std::string ideas);
};

#endif