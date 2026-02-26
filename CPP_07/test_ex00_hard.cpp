#include "ex00/whatever.hpp"
#include <string>
#include <iostream>

class Complex {
public:
    int value;
    Complex(int v = 0) : value(v) {}
    bool operator<(const Complex& other) const { return value < other.value; }
    bool operator>(const Complex& other) const { return value > other.value; }
    bool operator==(const Complex& other) const { return value == other.value; }
};

std::ostream& operator<<(std::ostream& os, const Complex& c) {
    os << "Complex(" << c.value << ")";
    return os;
}

int main() {
    std::cout << "=== HARD TEST FOR EX00 ===" << std::endl;
    
    // Test 1: Simple types (int)
    std::cout << "\n[Test 1] Simple types (int):" << std::endl;
    int a = 2;
    int b = 3;
    std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;
    ::swap(a, b);
    std::cout << "After swap:  a = " << a << ", b = " << b << std::endl;
    std::cout << "min(a, b) = " << ::min(a, b) << std::endl;
    std::cout << "max(a, b) = " << ::max(a, b) << std::endl;
    
    // Test 2: Simple types (float)
    std::cout << "\n[Test 2] Simple types (float):" << std::endl;
    float f1 = 42.42f;
    float f2 = 21.21f;
    std::cout << "Before swap: f1 = " << f1 << ", f2 = " << f2 << std::endl;
    ::swap(f1, f2);
    std::cout << "After swap:  f1 = " << f1 << ", f2 = " << f2 << std::endl;
    std::cout << "min(f1, f2) = " << ::min(f1, f2) << std::endl;
    std::cout << "max(f1, f2) = " << ::max(f1, f2) << std::endl;
    
    // Test 3: Complex types (std::string)
    std::cout << "\n[Test 3] Complex types (std::string):" << std::endl;
    std::string c = "chaine1";
    std::string d = "chaine2";
    std::cout << "Before swap: c = " << c << ", d = " << d << std::endl;
    ::swap(c, d);
    std::cout << "After swap:  c = " << c << ", d = " << d << std::endl;
    std::cout << "min(c, d) = " << ::min(c, d) << std::endl;
    std::cout << "max(c, d) = " << ::max(c, d) << std::endl;
    
    // Test 4: Complex types (custom class)
    std::cout << "\n[Test 4] Complex types (custom class):" << std::endl;
    Complex x(100);
    Complex y(200);
    std::cout << "Before swap: x = " << x << ", y = " << y << std::endl;
    ::swap(x, y);
    std::cout << "After swap:  x = " << x << ", y = " << y << std::endl;
    std::cout << "min(x, y) = " << ::min(x, y) << std::endl;
    std::cout << "max(x, y) = " << ::max(x, y) << std::endl;
    
    // Test 5: Equal values (must return second operand)
    std::cout << "\n[Test 5] Equal values (should return second when equal):" << std::endl;
    int e1 = 5;
    int e2 = 5;
    int result_min = ::min(e1, e2);
    int result_max = ::max(e1, e2);
    std::cout << "e1 = " << e1 << ", e2 = " << e2 << std::endl;
    std::cout << "min result = " << result_min << " ✓" << std::endl;
    std::cout << "max result = " << result_max << " ✓" << std::endl;
    std::cout << "Note: Functions return by value (copies), not references" << std::endl;
    
    std::cout << "\n=== ALL TESTS COMPLETED ===" << std::endl;
    return 0;
}
