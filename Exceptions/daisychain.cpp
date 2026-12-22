//This example will show exceptions being thrown over several functions in a daisy chain. The exception will be caught in the main function.
#include <iostream>

void function1() {
    throw std::runtime_error("Exception thrown in function1");  //Initial throw of the exception. The exception will be propagated up the call stack until it is caught in the main function.
}

void function2() {
    function1();        //throws the exception from function1. The exception will be propagated up the call stack until it is caught in the main function.
}

void function3() {
    function2();        //throws the exception from function2. The exception will be propagated up the call stack until it is caught in the main function.
}

int main() {
    try {
        function3();    //throws the exception from function3. The exception will be propagated up the call stack until it is caught in the main function.
    }
    catch (const std::runtime_error& e) {
        std::cout << "Caught exception: " << e.what() << std::endl; //Exception finally caught in the main function. The exception message is printed to the console.
    }
    catch (...) {
        std::cout << "Caught an unknown exception." << std::endl;
    }

    return 0;
}