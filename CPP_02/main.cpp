// #include <iostream>
// int main()
// {
// 	double f = 691.8;
// 	int fixed_point = f;
// 	std::cout << fixed_point << std::endl;
// 	fixed_point = roundf(f);
// 	std::cout << fixed_point << std::endl;


// }
#include <iostream>
#include <iomanip> // For std::setprecision

int main()
{
    std::cout << 51 / 256 << std::endl;
    std::cout << 51 / (float)256 << std::endl;
    return 0;
}