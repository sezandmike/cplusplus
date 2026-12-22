// A simple try catch exception handling example in C++17
#include <iostream>

int main() {
    int a = 90;         

    std::cout << "Outside of try block - Address " << &a << " Value " << a << std::endl; //Address 0000009F83FEF800 Value 90

    try {
        int a = 98;
        std::cout << "Inside try block - Address " << &a << " Value " << a << std::endl; //Address 0000009F83FEF804 Value 98
        throw a;        //a gets copied into a seperate exception block before the catch block is executed. The catch block has its own copy of a.
    }
    catch (int a) {     //How many copies?
        std::cout << "Inside catch block - Address " << &a << " Value " << a << std::endl; //Address 0000009F83FEF808 Value 98
    }
    catch (...) {
        std::cout << "Inside catch (...) block - Address " << &a << " Value " << a << std::endl;
    }
    std::cout << "Outside of try/catch block - Address " << &a << " Value " << a << std::endl; //Address 0000009F83FEF800 Value 90

    return 0;
}

/* Example realworld output:
Address 0000009F83FEF800 Value 90
Address 0000009F83FEF804 Value 98
Address 0000009F83FEF808 Value 98
Address 0000009F83FEF800 Value 90
*/