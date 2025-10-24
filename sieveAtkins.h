#ifndef SIEVE_ATKINS_H
#define SIEVE_ATKINS_H
#include <vector>

void startPrimeNumbers(std::vector<bool> &vec);
long long initXandY(long long n);
void sieveAtkins(std::vector<bool> &candidate, long long end, long long size);

#endif // !SIEVE_ATKINS_H

