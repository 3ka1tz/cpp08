#include "easyfind.hpp"

#include <iostream>
#include <vector>

#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"

int main()
{
    std::cout << '\n' << BLUE << "Mutable container" << RESET << '\n';

    std::vector<int> mutableVec;

    for (int i = 0; i <= 9; ++i)
        mutableVec.push_back(i);

    for (int i = 0; i <= 10; ++i)
    {
        std::vector<int>::iterator it = easyfind(mutableVec, i);

        if (it != mutableVec.end())
            std::cout << GREEN << *it << " was found" << RESET << '\n';
        else
            std::cout << RED << i << " was not found" << RESET << '\n';
    }

    std::cout << '\n' << BLUE << "Const container" << RESET << '\n';

    const std::vector<int> constVec = mutableVec;

    for (int i = 0; i <= 10; ++i)
    {
        std::vector<int>::const_iterator it = easyfind(constVec, i);

        if (it != constVec.end())
            std::cout << GREEN << *it << " was found" << RESET << '\n';
        else
            std::cout << RED << i << " was not found" << RESET << '\n';
    }

    std::cout << '\n';
}
