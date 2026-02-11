#!/bin/bash

# Colors
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
NC='\033[0m' # No Color

echo "======================================"
echo "   CPP_05 COMPREHENSIVE TEST SUITE"
echo "======================================"
echo ""

TOTAL_TESTS=0
PASSED_TESTS=0
FAILED_TESTS=0

run_test() {
    local test_name=$1
    local command=$2
    TOTAL_TESTS=$((TOTAL_TESTS + 1))
    
    echo -n "Testing $test_name... "
    if eval "$command" > /dev/null 2>&1; then
        echo -e "${GREEN}✓ PASS${NC}"
        PASSED_TESTS=$((PASSED_TESTS + 1))
        return 0
    else
        echo -e "${RED}✗ FAIL${NC}"
        FAILED_TESTS=$((FAILED_TESTS + 1))
        return 1
    fi
}

# Exercise 00
echo -e "\n${YELLOW}=== EXERCISE 00: Bureaucrat ===${NC}"
cd ex00
run_test "ex00 compilation" "make re"
run_test "ex00 execution" "./bureaucrat"
run_test "ex00 hard tests compilation" "c++ -Wall -Wextra -Werror -std=c++98 test_hard.cpp Bureaucrat.cpp -o test_hard"
run_test "ex00 hard tests execution" "./test_hard"
run_test "ex00 no using namespace" "! grep -r 'using namespace' *.cpp *.hpp"
run_test "ex00 no friend keyword" "! grep -r 'friend' *.cpp *.hpp"
make fclean > /dev/null 2>&1
cd ..

# Exercise 01
echo -e "\n${YELLOW}=== EXERCISE 01: Form ===${NC}"
cd ex01
run_test "ex01 compilation" "make re"
run_test "ex01 execution" "./Form"
run_test "ex01 hard tests compilation" "c++ -Wall -Wextra -Werror -std=c++98 test_hard.cpp Bureaucrat.cpp Form.cpp -o test_hard"
run_test "ex01 hard tests execution" "./test_hard"
run_test "ex01 no using namespace" "! grep -r 'using namespace' *.cpp *.hpp"
run_test "ex01 no friend keyword" "! grep -r 'friend' *.cpp *.hpp"
make fclean > /dev/null 2>&1
cd ..

# Exercise 02
echo -e "\n${YELLOW}=== EXERCISE 02: AForm and Concrete Forms ===${NC}"
cd ex02
run_test "ex02 compilation" "make re"
run_test "ex02 execution" "./trees"
run_test "ex02 hard tests compilation" "c++ -Wall -Wextra -Werror -std=c++98 test_hard.cpp Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp -o test_hard"
run_test "ex02 hard tests execution" "./test_hard"
run_test "ex02 shrubbery file created" "test -f home_shrubbery"
run_test "ex02 no using namespace" "! grep -r 'using namespace' *.cpp *.hpp"
run_test "ex02 no friend keyword" "! grep -r 'friend' *.cpp *.hpp"
make fclean > /dev/null 2>&1
rm -f *_shrubbery 2>/dev/null
cd ..

# Exercise 03
echo -e "\n${YELLOW}=== EXERCISE 03: Intern ===${NC}"
cd ex03
run_test "ex03 compilation" "make re"
run_test "ex03 execution" "./trees"
run_test "ex03 hard tests compilation" "c++ -Wall -Wextra -Werror -std=c++98 test_hard.cpp Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp -o test_hard"
run_test "ex03 hard tests execution" "./test_hard"
run_test "ex03 function pointers used" "grep -q 'AForm.*Intern::.*\\*.*\\[\\]' Intern.cpp"
run_test "ex03 no using namespace" "! grep -r 'using namespace' *.cpp *.hpp"
run_test "ex03 no friend keyword" "! grep -r 'friend' *.cpp *.hpp"
make fclean > /dev/null 2>&1
rm -f *_shrubbery 2>/dev/null
cd ..

# Summary
echo -e "\n======================================"
echo -e "           TEST SUMMARY"
echo -e "======================================"
echo -e "Total tests: ${TOTAL_TESTS}"
echo -e "${GREEN}Passed: ${PASSED_TESTS}${NC}"
if [ $FAILED_TESTS -gt 0 ]; then
    echo -e "${RED}Failed: ${FAILED_TESTS}${NC}"
else
    echo -e "Failed: ${FAILED_TESTS}"
fi
echo -e "======================================"

if [ $FAILED_TESTS -eq 0 ]; then
    echo -e "${GREEN}✓ ALL TESTS PASSED!${NC}"
    echo -e "${GREEN}Project is ready for evaluation.${NC}"
    exit 0
else
    echo -e "${RED}✗ SOME TESTS FAILED!${NC}"
    echo -e "${RED}Please review and fix issues.${NC}"
    exit 1
fi
