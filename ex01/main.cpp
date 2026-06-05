#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "Span.hpp"

int main()
{
    std::cout << "=== SUBJECT TEST ===" << std::endl;
    try
    {
        Span sp(5);

        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << sp.shortestSpan() << std::endl; // 2
        std::cout << sp.longestSpan() << std::endl;  // 14
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "\n=== OVERFLOW TEST ===" << std::endl;
    try
    {
        Span sp(2);
        sp.addNumber(1);
        sp.addNumber(2);
        sp.addNumber(3); // should throw
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== NO SPAN TEST ===" << std::endl;
    try
    {
        Span sp(5);
        sp.addNumber(42);
        std::cout << sp.shortestSpan() << std::endl; // should throw
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== RANGE INSERT TEST ===" << std::endl;
    try
    {
        Span sp(10);
        std::vector<int> vec;

        for (int i = 0; i < 10; i++)
            vec.push_back(i * 2);

        sp.addRange(vec.begin(), vec.end());

        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== RANGE OVERFLOW TEST ===" << std::endl;
    try
    {
        Span sp(5);
        std::vector<int> vec(10, 1); // 10 elements

        sp.addRange(vec.begin(), vec.end()); // should throw
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== LARGE TEST (10,000 numbers) ===" << std::endl;
    try
    {
        Span sp(10000);
        std::srand(std::time(NULL));

        for (int i = 0; i < 10000; i++)
            sp.addNumber(std::rand());

        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    std::cout << "\n=== NEGATIVE NUMBERS TEST ===" << std::endl;
    try
    {
        Span sp(5);
        sp.addNumber(-10);
        sp.addNumber(-20);
        sp.addNumber(5);
        sp.addNumber(15);
        sp.addNumber(0);

        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    return 0;
}
