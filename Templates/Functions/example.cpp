//Very basic Template for C++ programs example

#include <iostream>         //Needed for input/output operations

/*
    Generic Function (Template Function)
        
    When the compiler has generated a specific version, this is known as a generated function.

    The act of generating, is known as instantiatiing the functions.

    Declare -> Instantiate -> Generated = Specific Instance

*/
template <class X>          //X is a generic type, it can take the form of any copyable data type.
void swap_class(X &a, X &b) {     //No statements can occur between the teplate declaration and the function definition.    
    X temp;
    temp = a;
    a = b;
    b = temp;
}

template <typename T>          //typename is an alternative to class, both are interchangeable.
void swap_typename(T &a, T &b) {     //No statements can occur between the teplate declaration and the function definition.    
    T temp;
    temp = a;
    a = b;
    b = temp;
}

template <class T, class U>          //Multiple template parameters can be used.
void display(T &a, U &b) {     //No statements can occur between the teplate declaration and the function definition.    
    std::cout << "Display: a = " << a << ", b = " << b << std::endl;
}   

int main() {
    int a = 10, b = 20;
    std::cout << "Before swap_class: a = " << a << ", b = " << b << std::endl;
    swap_class(a, b);                                                             //Two ints
    std::cout << "After swap_class: a = " << a << ", b = " << b << std::endl;
    swap_typename(a, b);                                                             //Two ints
    std::cout << "After swap_typename: a = " << a << ", b = " << b << std::endl;
    
    double x = 1.5, y = 2.5;
    std::cout << "Before swap_class: x = " << x << ", y = " << y << std::endl;
    swap_class(x, y);                                                             //Two doubles
    std::cout << "After swap_class: x = " << x << ", y = " << y << std::endl;
    swap_typename(x, y);                                                             //Two doubles
    std::cout << "After swap_typename: x = " << x << ", y = " << y << std::endl;

    float s = 4.5, t = 200.5;
    std::cout << "Before swap_class: s = " << s << ", t = " << t << std::endl;
    swap_class(s, t);                                                             //Two floats
    std::cout << "After swap_class: s = " << s << ", t = " << t << std::endl;
    swap_typename(s, t);                                                             //Two floats
    std::cout << "After swap_typename: s = " << s << ", t = " << t << std::endl;    

    display(a, x);    //Two different types, int and double
    display(s, b);    //Two different types, float and int
    display(x,"Hi");    //Two different types, double and const char*

    //Can also use the template function with user-defined types, such as classes or structs, as long as they support copy operations.
    
    return 0;
}