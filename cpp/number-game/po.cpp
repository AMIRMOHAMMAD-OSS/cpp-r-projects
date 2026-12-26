#include <iostream>

// Defining a function to compare two arrays
bool are_equal(int a[5], int b[5]) {
    for (int i = 0; i < 5; i++) {
        if (a[i] != b[i]) {
            return false;
        }
    }
    return true;
}

// Defining a function to generate results
void result_generator(int number[5], int guess[5]) {
    int used[5] = {0};
    char result[5];
    for (int i = 0; i < 5; i++) {
        if (guess[i] == number[i]) {
            result[i] = 'T';
            used[i] = 1;
        } else {
            result[i] = 'F'; // Temporarily as F
        }
    }
    for (int i = 0; i < 5; i++) {
        if (result[i] == 'F') {
            for (int j = 0; j < 5; j++) {
                if (!used[j] && guess[i] == number[j]) {
                    result[i] = 'O';
                    used[j] = 1;
                    break;
                }
            }
        }
    }
    for (int i = 0; i < 5; i++) {
        std::cout << result[i];
    }
    std::cout << std::endl;
}

int main() {
    int number[5], guess[5];
    for (int i = 0; i < 5; i++) {
        std::cin >> number[i];
    }
    for (int attempt = 0; attempt < 3; attempt++) {
        for (int j = 0; j < 5; j++) {
            std::cin >> guess[j];
        }
        if (are_equal(number, guess)) {
            std::cout << "You Entered!";
            return 0;
        }
        result_generator(number, guess);
        std::cout << "-----" << std::endl;
    }
    std::cout << "You Expelled!";
    return 0;
}