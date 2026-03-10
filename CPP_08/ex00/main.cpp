#include "easyfind.hpp"

int main()
{
    std::vector<int> numbers;

    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);
    numbers.push_back(40);

    try
    {
        easyfind(numbers, 30);
        std::cout << "found" << std::endl;

        easyfind(numbers, 100);
        std::cout << "found" << std::endl;
    }
    catch (const char *e)
    {
        std::cout << e << std::endl;
    }

    return 0;
}