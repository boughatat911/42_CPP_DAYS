# CPP Module 07 - Hard Test Results Summary

## Test Date: 2026-02-26

---

## EXERCISE 00: Start with a few functions
**Status: ✓ PASSED ALL TESTS**

### Requirements from Correction.json:
- [✓] Simple types (15 points) - Works with int, float
- [✓] Complex types (15 points) - Works with std::string, custom classes

### Test Results:
1. ✓ Simple types (int) - swap, min, max work correctly
2. ✓ Simple types (float) - All operations work
3. ✓ Complex types (std::string) - All operations work
4. ✓ Complex types (custom class) - All operations work
5. ✓ Equal values handling - Returns second operand when equal

### Notes:
- Functions return by value (T) instead of by reference (T&)
- Both approaches are valid, though reference return is more efficient
- All functionality works correctly

**Score: 30/30 points**

---

## EXERCISE 01: Iter
**Status: ✓ PASSED ALL TESTS**

### Requirements from Correction.json:
- [✓] Does it work? (30 points)
- [✓] Expected output: [0, 1, 2, 3, 4, 42, 42, 42, 42, 42]

### Test Results:
1. ✓ Expected output from correction - Perfect match
2. ✓ Non-const array with modifying function - Works
3. ✓ Const array with const function - Works
4. ✓ Float array - Works
5. ✓ String array with modifications - Works
6. ✓ Const string array - Works
7. ✓ Large array (100 elements) - Works
8. ✓ Zero length array - Works correctly (no operation)

### Implementation Details:
- Two overloads for const and non-const arrays
- Proper template implementation
- Handles all types correctly

**Score: 30/30 points**

---

## EXERCISE 02: Array
**Status: ✓ PASSED ALL TESTS**

### Requirements from Correction.json:
- [✓] Constructors (10 points) - Empty and sized array creation works
- [✓] Access (10 points) - operator[] works, throws std::exception on out of range

### Test Results:

#### Construction Tests:
1. ✓ Empty array construction - size() returns 0
2. ✓ Sized array construction - Creates array with default-initialized values
3. ✓ Default initialization - All values initialized to 0 for int

#### Access Tests:
4. ✓ Read/Write access - operator[] works for both read and write
5. ✓ Const array access - const operator[] works correctly

#### Deep Copy Tests:
6. ✓ Copy constructor - Creates independent deep copy
7. ✓ Assignment operator - Creates independent deep copy
8. ✓ Self-assignment - Handles correctly without memory issues

#### Exception Tests:
9. ✓ Negative index (unsigned wraparound) - Throws std::exception
10. ✓ Index == size - Throws std::exception
11. ✓ Very large index - Throws std::exception
12. ✓ Empty array access - Throws std::exception
13. ✓ Const array out of bounds - Throws std::exception

#### Type Tests:
14. ✓ String array - Works with complex types
15. ✓ Large array (1000 elements) - No performance issues

#### Memory Tests:
16. ✓ Scope and destruction - Proper cleanup
17. ✓ No memory leaks detected

### Implementation Quality:
- Uses operator new[] as required
- Exception-safe assignment operator (allocates before deleting)
- Proper const and non-const operator[] overloads
- Deep copy in both copy constructor and assignment operator

**Score: 20/20 points**

---

## OVERALL SUMMARY

### Total Score: 80/80 points (100%)

### Compilation:
- ✓ All exercises compile with -Wall -Wextra -Werror -std=c++98
- ✓ No warnings
- ✓ No errors

### Code Quality:
- ✓ Proper template implementation
- ✓ Header guards present
- ✓ No forbidden functions used
- ✓ No memory leaks detected
- ✓ Exception safety implemented
- ✓ Proper const-correctness

### Requirements Compliance:
- ✓ C++98 standard
- ✓ No using namespace
- ✓ No forbidden keywords
- ✓ Orthodox Canonical Form (ex02)
- ✓ Templates in header files

---

## CORRECTIONS NEEDED: NONE

All exercises pass all tests and meet all requirements from the correction sheet.

### Minor Optimization Suggestions (Optional):
1. **ex00**: Could return by reference (T&) instead of by value (T) for better performance
2. **ex01**: Could use size_t instead of const int& for length parameter (more idiomatic)

These are stylistic preferences and do not affect functionality or grading.

---

## TEST COMMANDS USED:

```bash
# Ex00
c++ -Wall -Wextra -Werror -std=c++98 test_ex00_hard.cpp -o test_ex00 && ./test_ex00

# Ex01
c++ -Wall -Wextra -Werror -std=c++98 test_ex01_hard.cpp -o test_ex01 && ./test_ex01

# Ex02
c++ -Wall -Wextra -Werror -std=c++98 test_ex02_hard.cpp -o test_ex02 && ./test_ex02
```

All tests PASSED successfully.
