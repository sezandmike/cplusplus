//This example will throw from within a function and catch the exception in the calling function. The exception will be caught by reference to avoid slicing and to allow polymorphic behavior if the exception is a derived class of a base class.
#include <iostream>
#include <stdexcept>

//A function can throw an exception as long as it is called within a try block. The exception will be caught in the calling function's catch block.
void throw_exception() throw(std::runtime_error) { //The function is declared to throw a std::runtime_error exception
    throw std::runtime_error("An error occurred in throw_exception()");
}

int main() {
    try {
        throw_exception();
    }
    catch (const std::runtime_error& e) { //Catch by reference to avoid slicing and allow polymorphic behavior
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    catch (...) { //Catch any other exceptions that may be thrown
        std::cout << "Caught an unknown exception." << std::endl;
    }

    return 0;
}