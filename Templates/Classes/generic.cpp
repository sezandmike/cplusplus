//Example of a template class linked list that can store elements of any data type.
#include <iostream> 
#include <string>

template <typename T>
class LinkedList {
private:
    //Node structure to hold data and a pointer to the next node
    struct Node {
        T data;                                                 //Data in the node of type T
        Node* next;                                             //Pointer to the next node in the linked list       
        Node(const T& value) : data(value), next(nullptr) {}    //Constructor to initialize the node with a value and set next to nullptr
    };
    Node* head;                                                 //Head pointer to the first node in the linked list

public:
    LinkedList() : head(nullptr) {}                             //Set the head pointer to nullptr in the constructor
    ~LinkedList() {                                             //calls clear() to delete all nodes in the linked list when the LinkedList object is destroyed
        clear();
    }

    T get_front() const {                                       //Returns the data of the node at the front of the linked list
        if (head) {                                             //If there is a node in the linked list
            return head->data;                                  //Return the data of the head node
        }
        throw std::runtime_error("List is empty");              //Throw an exception if the linked list is empty
    }

    void push_front(const T& value) {                           //Pushes a new node with the given value to the front of the linked list
        Node* newNode = new Node(value);                        //Create the new node with the given value
        newNode->next = head;                                   //Set the current head as the next node of the new node
        head = newNode;                                         //Put the new node at the front of the linked list by updating the head pointer
    }

    void pop_front() {                                          //Remove the node at the front of the linked list and delete it to free memory
        if (head) {                                             //If there is a node in the linked list
            Node* temp = head;                                  //Assign a temporary pointer to the current head node
            head = head->next;                                  //Set the head pointer to the next node in the linked list
            delete temp;                                        //Delete the old head node to free memory
        }
    }

    void clear() {                                              //Delete all nodes in the linked list to free memory and reset the head pointer to nullptr
        while (head) {
            pop_front();
        }
    }
};

struct addr {
    std::string street;
    std::string city;
    std::string county;
    int postcode;
};

int main() {
    LinkedList<int> intList;                                   //Create a linked list of integers
    intList.push_front(10);                                    //Add an integer to the front of the linked list
    intList.push_front(20);                                    //Add another integer to the front of the linked list
    std::cout << "Front element: " << intList.get_front() << std::endl; //Print the element at the front of the linked list
    intList.pop_front();                                       //Remove the node at the front of the linked list
    std::cout << "Front element: " << intList.get_front() << std::endl; //Print the element at the front             of the linked list

    LinkedList<std::string> stringList;                        //Create a linked list of strings
    stringList.push_front("Hello");                            //Add a string to the front of the linked list
    stringList.push_front("World");                            //Add another string to the front of the linked list
    std::cout << "Front element: " << stringList.get_front() << std::endl; //Print the element at the front of the linked list
    stringList.pop_front();                                    //Remove the node at the front of the linked list
    std::cout << "Front element: " << stringList.get_front() << std::endl; //Print the element at the front of the linked list

    LinkedList<addr> addrList;                                 //Create a linked list of addresses
    addrList.push_front({"22 Acacia Avenue", "London", "Greater London", 12345}); //Add an address to the front of the linked list
    addrList.push_front({"12 Oak Street", "Oaktown", "OakCounty", 67890}); //Add another address to the front of the linked list
    std::cout << "Front element: " << addrList.get_front().postcode << ", " << addrList.get_front().city << std::endl; //Print the element at the front of the linked list
    addrList.pop_front();                                      //Remove the node at the front of the linked list
    std::cout << "Front element: " << addrList.get_front().postcode << ", " << addrList.get_front().city << std::endl; //Print the element at the front of the linked list

    LinkedList<char> charList;                                 //Create a linked list of characters
    charList.push_front('A');                                  //Add a character to the front of the linked list
    charList.push_front('B');                                  //Add another character to the front of the linked list
    std::cout << "Front element: " << charList.get_front() << std::endl; //Print the element at the front of the linked list
    charList.pop_front();                                      //Remove the node at the front of the linked list
    std::cout << "Front element: " << charList.get_front() << std::endl; //Print the element at the front of the linked list


    return 0;
}