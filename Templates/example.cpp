//Very basic Template for C++ programs example

#include <iostream>         //Needed for input/output operations

/*
    class template for swapping two values of any data type

    Compiler will generate the appropriate function based on the data type of the arguments passed to it.

    Can be used with any data type (int, float, double, char, etc.) as long as the data type supports assignment and copy operations.
    
*/
template <class X> void swap(X &a, X &b) {
    X temp;
    temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 20;
    std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;
    swap(a, b);
    std::cout << "After swap: a = " << a << ", b = " << b << std::endl;

    double x = 1.5, y = 2.5;
    std::cout << "Before swap: x = " << x << ", y = " << y << std::endl;
    swap(x, y);
    std::cout << "After swap: x = " << x << ", y = " << y << std::endl;

    return 0;
}