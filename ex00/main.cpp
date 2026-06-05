#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main()
{
    std::cout << "=== VECTOR TEST ===" << std::endl;

    std::vector<int> v;
    for (int i = 0; i < 5; i++)
        v.push_back(i);

    try
    {
        std::vector<int>::iterator it = easyfind(v, 3);
        std::cout << "Found: " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        easyfind(v, 42);
    }
    catch (const std::exception& e)
    {
        std::cout << "Not found test: " << e.what() << std::endl;
    }

    std::cout << "\n=== LIST TEST ===" << std::endl;

    std::list<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    try
    {
        std::list<int>::iterator it = easyfind(l, 20);
        std::cout << "Found: " << *it << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    return 0;
}
