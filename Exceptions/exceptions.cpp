/*
    Simple Exceptions 
*/

#include <exception>
#include <iostream>

int main() {

    int a = 90;

    std::cout<<"Address "<<&a<<" Value "<<a<<std::endl;

    try {
        int a = 98;
        std::cout<<"Address "<<&a<<" Value "<<a<<std::endl;
        throw a;
    }
    catch( int &a ) {  
        std::cout<<"Address "<<&a<<" Value "<<a<<std::endl;
    }
    catch( ... ) {
        std::cout<<"Address "<<&a<<" Value "<<a<<std::endl;
    }
    std::cout<<"Address "<<&a<<" Value "<<a<<std::endl;

    return 0;

}