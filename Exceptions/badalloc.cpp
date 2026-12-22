//This example will force a bad_alloc exception to be thrown by trying to allocate a large amount of memory. The exception will be caught in the catch block and an error message will be printed to the console.
#include <iostream>

int main() {
    try {
        //Try to allocate a large amount of memory to force a bad_alloc exception
        int* ptr = new int[1000000000000]; //This will likely fail and throw a bad_alloc exception
        delete[] ptr; //Free the allocated memory if allocation was successful
    }
    catch (const std::bad_alloc& e) { //Catch the bad_alloc exception
        std::cout << "Caught bad_alloc exception: " << e.what() << std::endl; //Print the error message associated with the exception
    }
    catch (...) { //Catch any other exceptions that may be thrown
        std::cout << "Caught an unknown exception." << std::endl;
    }

    return 0;
}