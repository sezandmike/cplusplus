//This example uses two generic types in a single template class. It demonstrates how to create a class that can handle multiple data types simultaneously.
#include <iostream> 
#include <string>

//Class template with two generic types T1 and T2
template <typename T1, typename T2>
class Pair {
private:
    T1 first;               //Type T1 member variable to hold the first element of the pair
    T2 second;              //Type T2 member variable to hold the second element of the pair

public:
    Pair(const T1& f, const T2& s) : first(f), second(s) {} //Constructor to initialize the pair with two values of types T1 and T2

    T1 get_first() const {                                  //Returns the first element of the pair
        return first;
    }

    T2 get_second() const {                                 //Returns the second element of the pair
        return second;
    }
 
};

//Struct to hold address information
struct addr {
    std::string street;
    std::string city;
    std::string county;
    int postcode;
};

int main() {
    Pair<addr, std::string> addressPair({ "22 Acacia Avenue", "London", "Greater London", 12345 }, "Home");
    std::cout << "Address: " << addressPair.get_first().street << ", "<< addressPair.get_first().city << ", " 
    << addressPair.get_first().county << ", " << addressPair.get_first().postcode << ", " << 
    addressPair.get_second() <<  std::endl;       

    Pair<int, double> intDoublePair(1, 2.5);
    std::cout << "Int-Double Pair: " << intDoublePair.get_first() << ", " << intDoublePair.get_second() << std::endl;

    Pair<std::string, char> stringCharPair("Hello", 'A');
    std::cout << "String-Char Pair: " << stringCharPair.get_first() << ", " << stringCharPair.get_second() << std::endl;

    return 0;
}