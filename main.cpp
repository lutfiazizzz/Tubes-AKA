#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

// ======================
// Algoritma Iteratif
// ======================
long long digitSumIterative(long long n) {
    long long sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

// ======================
// Algoritma Rekursif
// ======================
long long digitSumRecursive(long long n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + digitSumRecursive(n / 10);
}

// ======================
// Program Utama
// ======================
int main() {
    long long number = 123456789012345; // contoh nomor identitas
    int testSizes[] = {1, 10, 20, 50, 100, 500, 1000, 5000, 10000};

    cout << "n\tIteratif (microseconds)\tRekursif (microseconds)\n";
    cout << "----------------------------------------------------------\n";

    for (int n : testSizes) {

        // ===== Ukur ITERATIF =====
        auto startIter = high_resolution_clock::now();
        for (int i = 0; i < n; i++) {
            digitSumIterative(number);
        }
        auto endIter = high_resolution_clock::now();
        long long timeIter =
            duration_cast<microseconds>(endIter - startIter).count();

        // ===== Ukur REKURSIF =====
        auto startRec = high_resolution_clock::now();
        for (int i = 0; i < n; i++) {
            digitSumRecursive(number);
        }
        auto endRec = high_resolution_clock::now();
        long long timeRec =
            duration_cast<microseconds>(endRec - startRec).count();

        // ===== Output =====
        cout << n << "\t" << timeIter << "\t\t\t" << timeRec << endl;
    }

    return 0;
}
