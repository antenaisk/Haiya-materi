#include <iostream>
#include <string>
using namespace std;

// 1. Ekstraksi Digit (% untuk potong kanan, / untuk potong kiri)
void ekstraksiDigit(int num) {
    int satuan = num % 10;
    int puluhan = (num / 10) % 10;
    int ratusan = (num / 100) % 10;
    cout << "Angka " << num << " -> Ratusan: " << ratusan
         << ", Puluhan: " << puluhan << ", Satuan: " << satuan << "\n";
}

// 2. Deret Fibonacci Iteratif
void cetakFibonacci(int n) {
    long long num1 = 0, num2 = 1, nextNum = 0;
    cout << "Fibonacci (" << n << "): ";
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            cout << num1;
        } else if (i == 2) {
            cout << num2;
        } else {
            nextNum = num1 + num2;
            num1 = num2;
            num2 = nextNum;
            cout << nextNum;
        }
        if (i < n) cout << ", ";
    }
    cout << "\n";
}

// 3. Konversi Biner (string) ke Desimal (int)
int binaryToDecimal(const string& biner) {
    int decimal = 0;
    for (char digit : biner) {
        if (digit != '0' && digit != '1') return -1; // validasi
        decimal = decimal * 2 + (digit - '0');
    }
    return decimal;
}

// 4. Konversi Desimal (int) ke Biner (string)
string decimalToBinary(int desimal) {
    if (desimal == 0) return "0";
    string hasil = "";
    while (desimal > 0) {
        hasil = char((desimal % 2) + '0') + hasil;
        desimal /= 2;
    }
    return hasil;
}

int main() {
    ekstraksiDigit(341);
    cetakFibonacci(10);
    cout << "1101 (biner) -> " << binaryToDecimal("1101") << " (desimal)\n";
    cout << "13 (desimal) -> " << decimalToBinary(13) << " (biner)\n";
    return 0;
}
