#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    constexpr int SIZE = 10;
    constexpr int MIN_RANDOM = 1;
    constexpr int MAX_RANDOM = 150;

    int numbers[SIZE];

    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    for (int i = 0; i < SIZE; ++i) {
        numbers[i] = MIN_RANDOM + (std::rand() % (MAX_RANDOM - MIN_RANDOM + 1));
    }

    int target = 0;
    std::cout << "Enter an integer target: ";
    std::cin >> target;

    int belowCount = 0;
    for (int i = 0; i < SIZE; ++i) {
        if (numbers[i] < target) {
            ++belowCount;
        }
    }

    std::cout << "Array values: ";
    for (int i = 0; i < SIZE; ++i) {
        std::cout << numbers[i];
        if (i < SIZE - 1) {
            std::cout << " ";
        }
    }
    std::cout << '\n';

    std::cout << "Target: " << target << '\n';
    std::cout << "Values strictly less than target: " << belowCount << '\n';

    return 0;
}