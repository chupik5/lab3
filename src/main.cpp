#include <iostream>
#include <clocale>
#include <gtest/gtest.h>
#include "TArithmetic.h"


void RunMyProgram() {
    TArithmeticExpression expr("(a+b)*c");
    std::map<char, double> vars = { { 'a', 2.0 },{ 'b', 3.0 },{ 'c', 4.0 } };
    std::cout << "Result of (a+b)*c: " << expr.Calculate(vars) << std::endl;
}


int main(int argc, char** argv) {
    setlocale(LC_ALL, "Russian");

    std::cout << "=== ЗАПУСК ОСНОВНОЙ ПРОГРАММЫ ===" << std::endl;
    RunMyProgram(); 

    std::cout << "\n=== ЗАПУСК ТЕСТОВ ===" << std::endl;  
    ::testing::InitGoogleTest(&argc, argv);

    
    return RUN_ALL_TESTS();
}