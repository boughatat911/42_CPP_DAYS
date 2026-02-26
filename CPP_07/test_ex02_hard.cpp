#include "ex02/Array.hpp"
#include <iostream>
#include <string>

int main() {
    std::cout << "=== HARD TEST FOR EX02 ===" << std::endl;
    
    // Test 1: Empty array construction
    std::cout << "\n[Test 1] Empty array construction:" << std::endl;
    Array<int> empty;
    std::cout << "Empty array size: " << empty.size() << std::endl;
    
    // Test 2: Sized array construction
    std::cout << "\n[Test 2] Sized array construction:" << std::endl;
    Array<int> sized(5);
    std::cout << "Sized array size: " << sized.size() << std::endl;
    std::cout << "Default initialized values: ";
    for (size_t i = 0; i < sized.size(); i++)
        std::cout << sized[i] << " ";
    std::cout << std::endl;
    
    // Test 3: Read/Write access with operator[]
    std::cout << "\n[Test 3] Read/Write access:" << std::endl;
    for (size_t i = 0; i < sized.size(); i++)
        sized[i] = i * 10;
    std::cout << "After writing: ";
    for (size_t i = 0; i < sized.size(); i++)
        std::cout << sized[i] << " ";
    std::cout << std::endl;
    
    // Test 4: Copy constructor (deep copy)
    std::cout << "\n[Test 4] Copy constructor (deep copy test):" << std::endl;
    Array<int> original(3);
    for (size_t i = 0; i < original.size(); i++)
        original[i] = i + 1;
    std::cout << "Original: ";
    for (size_t i = 0; i < original.size(); i++)
        std::cout << original[i] << " ";
    std::cout << std::endl;
    
    Array<int> copy(original);
    std::cout << "Copy: ";
    for (size_t i = 0; i < copy.size(); i++)
        std::cout << copy[i] << " ";
    std::cout << std::endl;
    
    // Modify copy and check original is unchanged
    copy[0] = 999;
    std::cout << "After modifying copy[0] to 999:" << std::endl;
    std::cout << "Original[0]: " << original[0] << " (should still be 1)" << std::endl;
    std::cout << "Copy[0]: " << copy[0] << " (should be 999)" << std::endl;
    
    // Test 5: Assignment operator (deep copy)
    std::cout << "\n[Test 5] Assignment operator (deep copy test):" << std::endl;
    Array<int> assigned(2);
    assigned[0] = 100;
    assigned[1] = 200;
    std::cout << "Before assignment - Assigned: ";
    for (size_t i = 0; i < assigned.size(); i++)
        std::cout << assigned[i] << " ";
    std::cout << std::endl;
    
    assigned = original;
    std::cout << "After assignment - Assigned: ";
    for (size_t i = 0; i < assigned.size(); i++)
        std::cout << assigned[i] << " ";
    std::cout << std::endl;
    
    // Modify assigned and check original is unchanged
    assigned[1] = 888;
    std::cout << "After modifying assigned[1] to 888:" << std::endl;
    std::cout << "Original[1]: " << original[1] << " (should still be 2)" << std::endl;
    std::cout << "Assigned[1]: " << assigned[1] << " (should be 888)" << std::endl;
    
    // Test 6: Self-assignment
    std::cout << "\n[Test 6] Self-assignment:" << std::endl;
    Array<int> self(3);
    for (size_t i = 0; i < self.size(); i++)
        self[i] = i;
    std::cout << "Before self-assignment: ";
    for (size_t i = 0; i < self.size(); i++)
        std::cout << self[i] << " ";
    std::cout << std::endl;
    Array<int>& selfRef = self;
    self = selfRef;
    std::cout << "After self-assignment: ";
    for (size_t i = 0; i < self.size(); i++)
        std::cout << self[i] << " ";
    std::cout << std::endl;
    
    // Test 7: Out of bounds access (negative as unsigned)
    std::cout << "\n[Test 7] Out of bounds access (negative as unsigned):" << std::endl;
    Array<int> bounds(5);
    try {
        bounds[-1] = 42;
        std::cout << "✗ FAIL: No exception thrown for negative index!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "✓ Exception caught for bounds[-1]: " << e.what() << std::endl;
    }
    
    // Test 8: Out of bounds access (too large)
    std::cout << "\n[Test 8] Out of bounds access (too large):" << std::endl;
    try {
        bounds[5] = 42;
        std::cout << "✗ FAIL: No exception thrown for index >= size!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "✓ Exception caught for bounds[5]: " << e.what() << std::endl;
    }
    
    // Test 9: Out of bounds access (way too large)
    std::cout << "\n[Test 9] Out of bounds access (way too large):" << std::endl;
    try {
        bounds[1000] = 42;
        std::cout << "✗ FAIL: No exception thrown for very large index!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "✓ Exception caught for bounds[1000]: " << e.what() << std::endl;
    }
    
    // Test 10: Empty array access
    std::cout << "\n[Test 10] Empty array access:" << std::endl;
    Array<int> emptyArr;
    try {
        emptyArr[0] = 42;
        std::cout << "✗ FAIL: No exception thrown for empty array access!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "✓ Exception caught for emptyArr[0]: " << e.what() << std::endl;
    }
    
    // Test 11: Const array access
    std::cout << "\n[Test 11] Const array access:" << std::endl;
    Array<int> forConst(3);
    for (size_t i = 0; i < forConst.size(); i++)
        forConst[i] = i * 2;
    const Array<int> constArr(forConst);
    std::cout << "Const array: ";
    for (size_t i = 0; i < constArr.size(); i++)
        std::cout << constArr[i] << " ";
    std::cout << std::endl;
    
    // Test 12: Const array out of bounds
    std::cout << "\n[Test 12] Const array out of bounds:" << std::endl;
    try {
        int val = constArr[100];
        (void)val;
        std::cout << "✗ FAIL: No exception thrown for const array out of bounds!" << std::endl;
    } catch (const std::exception& e) {
        std::cout << "✓ Exception caught for constArr[100]: " << e.what() << std::endl;
    }
    
    // Test 13: String array
    std::cout << "\n[Test 13] String array:" << std::endl;
    Array<std::string> strArr(3);
    strArr[0] = "Hello";
    strArr[1] = "World";
    strArr[2] = "!";
    std::cout << "String array: ";
    for (size_t i = 0; i < strArr.size(); i++)
        std::cout << strArr[i] << " ";
    std::cout << std::endl;
    
    // Test 14: Large array
    std::cout << "\n[Test 14] Large array (1000 elements):" << std::endl;
    Array<int> large(1000);
    for (size_t i = 0; i < large.size(); i++)
        large[i] = i;
    std::cout << "First 10: ";
    for (size_t i = 0; i < 10; i++)
        std::cout << large[i] << " ";
    std::cout << std::endl;
    std::cout << "Last 10: ";
    for (size_t i = 990; i < 1000; i++)
        std::cout << large[i] << " ";
    std::cout << std::endl;
    
    // Test 15: Scope and destruction
    std::cout << "\n[Test 15] Scope and destruction:" << std::endl;
    {
        Array<int> temp(5);
        for (size_t i = 0; i < temp.size(); i++)
            temp[i] = i;
        std::cout << "Inside scope: ";
        for (size_t i = 0; i < temp.size(); i++)
            std::cout << temp[i] << " ";
        std::cout << std::endl;
    }
    std::cout << "After scope (destructor called)" << std::endl;
    
    std::cout << "\n=== ALL TESTS COMPLETED ===" << std::endl;
    return 0;
}
