//C++ does not support a finally block like Java or C#. 
//However, you can achieve similar functionality by placing cleanup code after the catch blocks. 
//This code will execute regardless of whether an exception was thrown or not, effectively acting as a "finally" block.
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

    // C++ has no finally keyword. Code here acts as cleanup after the catch handlers.
    std::cout << "Inside cleanup block - Address " << &a << " Value " << a << std::endl; //Address 0000009F83FEF800 Value 90

    std::cout << "Outside of try/catch block - Address " << &a << " Value " << a << std::endl; //Address 0000009F83FEF800 Value 90

    return 0;
}