//Catching a pointer exception in C++ using try-catch block
//This isn't really recommended, but it is possible to throw and catch a pointer exception in C++. 
//This example demonstrates how to throw a pointer exception and catch it using a try-catch block.
//Here we will allocate memory using new, and then throw the pointer to the allocated memory as an exception. 
//The catch block will catch the pointer exception and print the address of the caught pointer exception.
//This isn't a common practice, as it can lead to memory leaks if not handled properly, 
//but it can be useful in certain scenarios where you want to handle pointer exceptions specifically.

#include <iostream> 

int main() {
    try {
        int* ptr = new int[10000]; //Allocate memory for an integer array
        throw ptr;              //Throw the pointer as an exception
    }
    catch (int* p) {           //Catch the pointer exception
        std::cout << "Caught pointer exception: " << p << std::endl; //Print the address of the caught pointer exception
        delete[] p;              //Free the allocated memory to avoid memory leak
    }
    catch (...) {              //Catch any other exceptions that may be thrown
        std::cout << "Caught an unknown exception." << std::endl;
    }

    return 0;
}
