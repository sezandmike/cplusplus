//Generic class called Input that will validate user input based on the data type specified when creating an instance of the class.
#include <iostream> 

template <typename T>
class Input {
private:
    T min_value; //Minimum value for validation
    T max_value; //Maximum value for validation
    T value;     //Variable to hold the validated input value
public:
    Input(const std::string prompt, const T min_value, const T max_value) : min_value(min_value), max_value(max_value) {
        std::cout << prompt;
        std::cin >> value;
        while (value < min_value || value > max_value) {
            std::cout << "Invalid input. Please enter a value between " << min_value << " and " << max_value << ": ";
            std::cin >> value;
        }

    }

    void display() const {
        std::cout << "Validated input: " << value << std::endl;
    }

};

int main() {
    Input<int> intInput("Enter an integer between 1 and 10: ", 1, 10);
    intInput.display();

    Input<double> doubleInput("Enter a double between 0.0 and 100.0: ", 0.0, 100.0);
    doubleInput.display();

    return 0;
}