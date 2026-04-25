#include "complex.hpp"
#include <iostream>

using namespace sjtu;

int main() {
    // Test constructors
    complex z1;
    std::cout << "Default: " << z1 << std::endl;
    
    complex z2 = 1;
    std::cout << "z2 = 1: " << z2 << std::endl;
    
    complex z3(1, 2);
    std::cout << "z3(1, 2): " << z3 << std::endl;
    
    // Test real() and imag()
    std::cout << "z3.real() = " << z3.real() << ", z3.imag() = " << z3.imag() << std::endl;
    
    // Test negation and conjugate
    complex z4 = -z3;
    std::cout << "-z3: " << z4 << std::endl;
    
    complex z5 = ~z3;
    std::cout << "~z3: " << z5 << std::endl;
    
    // Test arithmetic
    complex a(1, 2), b(3, 4);
    std::cout << "a + b: " << (a + b) << std::endl;
    std::cout << "a - b: " << (a - b) << std::endl;
    std::cout << "a * b: " << (a * b) << std::endl;
    std::cout << "a / b: " << (a / b) << std::endl;
    
    // Test equality
    complex c = 1, d = 2, e = 2;
    std::cout << "c == d: " << int(c == d) << std::endl;
    std::cout << "d == e: " << int(d == e) << std::endl;
    
    // Test bool conversion
    complex zero;
    if (zero) {
        std::cout << "zero is not zero!" << std::endl;
    } else {
        std::cout << "zero is zero!" << std::endl;
    }
    
    // Test division by zero
    try {
        complex x = 1, y = 0;
        x /= y;
    } catch(const std::exception &err) {
        std::cout << err.what() << std::endl;
    }
    
    // Test output format
    complex t1(-2, 0);
    complex t2(0, -2);
    complex t3(1, -1e-10);
    complex t4(-1e-10, 1);
    std::cout << "t1: " << t1 << std::endl;
    std::cout << "t2: " << t2 << std::endl;
    std::cout << "t3: " << t3 << std::endl;
    std::cout << "t4: " << t4 << std::endl;
    
    return 0;
}
