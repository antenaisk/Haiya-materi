#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

double bagiAman(int pembilang, int penyebut) {
    if (penyebut == 0) {
        throw runtime_error("Division by zero!");
    }
    return static_cast<double>(pembilang) / penyebut;
}

void validateRange(int number) {
    if (number < 1 || number > 100) {
        throw range_error("Input harus di antara 1 sampai 100!");
    }
    cout << "Angka valid: " << number << "\n";
}

int main() {
    // 1. Menangkap runtime_error (pembagian nol)
    try {
        cout << bagiAman(10, 0) << "\n";
    } catch (const runtime_error& e) {
        cerr << "[Runtime Error] " << e.what() << "\n";
    }

    // 2. Menangkap out_of_range pada vector.at()
    vector<int> numbers = {10, 20, 30};
    try {
        cout << numbers.at(5) << "\n";
    } catch (const out_of_range& e) {
        cerr << "[Out of Range] " << e.what() << "\n";
    }

    // 3. Menangkap range_error
    try {
        validateRange(150);
    } catch (const range_error& e) {
        cerr << "[Range Error] " << e.what() << "\n";
    }

    return 0;
}
