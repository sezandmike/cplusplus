//Overriding a template function with a non-template function is allowed in C++. The non-template function will be preferred over the template function when the arguments match exactly. This allows for more specific behavior for certain types while still providing a generic implementation for others.
#include <iostream>

template <typename T> void swapargs(T &a, T &b) {
    std::cout << "Template function called" << std::endl;
    T temp = a;
    a = b;
    b = temp;
}

//This overrides the template function for int types
void swapargs(int &a, int &b) {
    std::cout << "Non-template function for int called" << std::endl;
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    std::cout << "Before swapargs: x = " << x << ", y = " << y << std::endl;
    swapargs(x, y); // Calls the non-template function for int
    std::cout << "After swapargs: x = " << x << ", y = " << y << std::endl;

    double a = 1.5, b = 2.5;
    std::cout << "Before swapargs: a = " << a << ", b = " << b << std::endl;
    swapargs(a, b); // Calls the template function
    std::cout << "After swapargs: a = " << a << ", b = " << b << std::endl;

    return 0;
}