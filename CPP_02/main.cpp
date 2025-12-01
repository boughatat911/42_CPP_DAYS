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

int main() {
    float myFloat = 12345.6789; // 'f' suffix indicates a float literal
    double myDouble = 12345.6789;

    std::cout << std::fixed << std::setprecision(10); // Set output precision for demonstration

    std::cout << "Float value:  " << myFloat << std::endl;
    std::cout << "Double value: " << myDouble << std::endl;

    return 0;
}