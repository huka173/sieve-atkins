#include <iostream>
#include <vector>
#include "sieveAtkins.h"

int main() {
    long long len{};
    for (;;) {
        std::cout << "Please enter number: ";
        std::cin >> len;

        if (std::cin.fail() || len <= 2) {
            std::cin.clear();
            std::cin.ignore(32767, '\n');
            std::cout << "Error, please try again\n";
            continue;
        }

        break;
    }
    
    std::cout << "Sieve Atkins: ";

    std::vector<bool> candidate(len+1, false);
    startPrimeNumbers(candidate);

    long long x{ initXandY(len) };

    sieveAtkins(candidate, x, len);

    std::cout << "\nPress Enter to exit...";
    std::cin.ignore();
    std::cin.get();


    return 0;
}