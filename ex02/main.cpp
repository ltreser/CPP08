#include "MutantStack.hpp"
#include <iostream>
#include <list>

void runMutant()
{
    MutantStack<int> c;

    c.push(5);
    c.push(17);

    std::cout << c.top() << std::endl;
    c.pop();

    std::cout << c.size() << std::endl;

    c.push(3);
    c.push(5);
    c.push(737);
    c.push(0);

    MutantStack<int>::iterator it = c.begin();
    MutantStack<int>::iterator ite = c.end();

    ++it;
    --it;

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
}

void runList()
{
    std::list<int> c;

    c.push_back(5);
    c.push_back(17);

    std::cout << c.back() << std::endl;
    c.pop_back();

    std::cout << c.size() << std::endl;

    c.push_back(3);
    c.push_back(5);
    c.push_back(737);
    c.push_back(0);

    std::list<int>::iterator it = c.begin();
    std::list<int>::iterator ite = c.end();

    ++it;
    --it;

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
}

int main()
{
    std::cout << "Mutant output: \n";
    runMutant();
    std::cout << "\n" << "List output: \n";
    runList();
    std::cout << "\n";
    return 0;
}
