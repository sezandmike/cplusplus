//Example of a find template function that can be used to find an element in an array of any data type.
#include <iostream> 

//template function to find an element in an array of any data type
template <typename T>
T find(T object, T *list, int size) {
    for (int i = 0; i < size; i++) {
        if (list[i] == object) {
            return i;
        }
    }
    return -1; // Element not found
}

int main() {
    int intArray[] = {1, 2, 3, 4, 5};
    double doubleArray[] = {1.1, 2.2, 3.3, 4.4, 5.5};
    char charArray[] = {'a', 'b', 'c', 'd', 'e'};

    int intIndex = find(3, intArray, sizeof(intArray) / sizeof(intArray[0]));
    if (intIndex != -1) {
        std::cout << "Found integer at index: " << intIndex << std::endl;
    } else {
        std::cout << "Integer not found." << std::endl;
    }

    int doubleIndex = find(4.4, doubleArray, sizeof(doubleArray) / sizeof(doubleArray[0]));
    if (doubleIndex != -1) {
        std::cout << "Found double at index: " << doubleIndex << std::endl;
    } else {
        std::cout << "Double not found." << std::endl;
    }

    int charIndex = find('c', charArray, sizeof(charArray) / sizeof(charArray[0]));
    if (charIndex != -1) {
        std::cout << "Found character at index: " << charIndex << std::endl;
    } else {
        std::cout << "Character not found." << std::endl;
    }

    return 0;
}