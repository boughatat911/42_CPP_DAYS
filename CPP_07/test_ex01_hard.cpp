#include "ex01/iter.hpp"
#include <string>
#include <iostream>

// Test function for const reference
template <typename T>
void printElement(const T& elem) {
    std::cout << elem << " ";
}

// Test function for non-const reference (increment)
void incrementInt(int& elem) {
    elem++;
}

void doubleInt(int& elem) {
    elem *= 2;
}

void toUpperFirstChar(std::string& str) {
    if (!str.empty() && str[0] >= 'a' && str[0] <= 'z')
        str[0] = str[0] - 'a' + 'A';
}

int main() {
    std::cout << "=== HARD TEST FOR EX01 ===" << std::endl;
    
    // Test 1: Expected output from correction [0, 1, 2, 3, 4, 42, 42, 42, 42, 42]
    std::cout << "\n[Test 1] Expected output from correction:" << std::endl;
    int arr1[10] = {0, 1, 2, 3, 4, 42, 42, 42, 42, 42};
    std::cout << "Array: ";
    iter(arr1, 10, printElement<int>);
    std::cout << std::endl;
    
    // Test 2: Non-const array with modifying function
    std::cout << "\n[Test 2] Non-const array with modifying function:" << std::endl;
    int arr2[5] = {0, 1, 2, 3, 4};
    std::cout << "Before increment: ";
    iter(arr2, 5, printElement<int>);
    std::cout << std::endl;
    iter(arr2, 5, incrementInt);
    std::cout << "After increment:  ";
    iter(arr2, 5, printElement<int>);
    std::cout << std::endl;
    
    // Test 3: Const array with const function
    std::cout << "\n[Test 3] Const array with const function:" << std::endl;
    const int arr3[5] = {10, 20, 30, 40, 50};
    std::cout << "Const array: ";
    iter(arr3, 5, printElement<int>);
    std::cout << std::endl;
    
    // Test 4: Float array
    std::cout << "\n[Test 4] Float array:" << std::endl;
    float arr4[4] = {1.1f, 2.2f, 3.3f, 4.4f};
    std::cout << "Float array: ";
    iter(arr4, 4, printElement<float>);
    std::cout << std::endl;
    
    // Test 5: String array
    std::cout << "\n[Test 5] String array:" << std::endl;
    std::string arr5[3] = {"hello", "world", "test"};
    std::cout << "Before: ";
    iter(arr5, 3, printElement<std::string>);
    std::cout << std::endl;
    iter(arr5, 3, toUpperFirstChar);
    std::cout << "After:  ";
    iter(arr5, 3, printElement<std::string>);
    std::cout << std::endl;
    
    // Test 6: Const string array
    std::cout << "\n[Test 6] Const string array:" << std::endl;
    const std::string arr6[2] = {"const", "strings"};
    std::cout << "Const strings: ";
    iter(arr6, 2, printElement<std::string>);
    std::cout << std::endl;
    
    // Test 7: Large array
    std::cout << "\n[Test 7] Large array:" << std::endl;
    int arr7[100];
    for (int i = 0; i < 100; i++)
        arr7[i] = i;
    iter(arr7, 100, doubleInt);
    std::cout << "First 10 elements after doubling: ";
    iter(arr7, 10, printElement<int>);
    std::cout << std::endl;
    std::cout << "Last 10 elements: ";
    iter(arr7 + 90, 10, printElement<int>);
    std::cout << std::endl;
    
    // Test 8: Empty-like usage (length 0)
    std::cout << "\n[Test 8] Zero length (should print nothing):" << std::endl;
    int arr8[5] = {1, 2, 3, 4, 5};
    std::cout << "Zero length iter: ";
    iter(arr8, 0, printElement<int>);
    std::cout << "(done)" << std::endl;
    
    std::cout << "\n=== ALL TESTS COMPLETED ===" << std::endl;
    return 0;
}
