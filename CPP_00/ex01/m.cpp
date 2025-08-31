#include <iostream>
#include <iomanip>
// using namespace std;

int main() {
    std::cout << std::setw(10) << 123 << std::endl;       //    "       123" (7 spaces + 123)
    std::cout << std::setw(10) << "Hello" << std::endl;   //    "     Hello"
    return 0;
}
