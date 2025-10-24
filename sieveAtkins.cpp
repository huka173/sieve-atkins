#include <iostream>
#include <vector>
#include <cmath>

constexpr int primeInitFirst{ 2 };
constexpr int primeInitSecond{ 3 };

void startPrimeNumbers(std::vector<bool> &vec) {
    vec.at(primeInitFirst) = true;
    vec.at(primeInitSecond) = true;
}

long long initXandY(long long n) {
    return static_cast<long long>(sqrt(n));
}

void sieveAtkins(std::vector<bool> &candidate, long long end, long long size) {
    for (long long x{ 1 }; x <= end; ++x) {
        for (long long y{ 1 }; y <= end; ++y) {
            long long form{ 4 * (x * x) + (y * y) };
            if ((form <= size) && (form % 12 == 1 || form % 12 == 5)) {
                candidate.at(form) = !candidate.at(form);
            }

            form = 3 * (x * x) + (y * y);
            if ((form <= size) && (form % 12 == 7)) {
                candidate.at(form) = !candidate.at(form);
            }

            form = 3 * (x * x) - (y * y);
            if ((x > y) && (form <= size) && (form % 12 == 11)) {
                candidate.at(form) = !candidate.at(form);
            }
        }
    }

    for (long long i{ 5 }; i <= size; ++i) {
        if (candidate.at(i) == true) {
            for (long long j{ i * i }; j <= size; j += (i * i)) {
                candidate.at(j) = false;
            }
        }
    }

    for (long long i{ 1 }; i <= size; ++i) {
        if (candidate.at(i) == true) {
            std::cout << i << " ";
        }
    }

}