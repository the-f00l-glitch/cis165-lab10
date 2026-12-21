#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    constexpr int ARRAY_SIZE = 5;
    constexpr int MIN_RANDOM = 1;
    constexpr int MAX_RANDOM = 100;

    int values[ARRAY_SIZE];

    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    for (int i = 0; i < ARRAY_SIZE; ++i) {
        values[i] = MIN_RANDOM + (std::rand() % (MAX_RANDOM - MIN_RANDOM + 1));
    }

    int smallest = values[0];
    int largest = values[0];

    for (int i = 1; i < ARRAY_SIZE; ++i) {
        if (values[i] < smallest) {
            smallest = values[i];
        }
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    std::cout << "Array values: ";
    for (int i = 0; i < ARRAY_SIZE; ++i) {
        std::cout << values[i];
        if (i < ARRAY_SIZE - 1) {
            std::cout << " ";
        }
    }
    std::cout << '\n';

    std::cout << "Smallest value: " << smallest << '\n';
    std::cout << "Largest value: " << largest << '\n';

    return 0;
}