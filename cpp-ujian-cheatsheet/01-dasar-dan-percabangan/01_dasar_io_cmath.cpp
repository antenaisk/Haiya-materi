#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;

// 1. Fungsi cmath yang sering dipakai:
// pow(a, b)   -> a pangkat b
// sqrt(a)     -> akar kuadrat (hanya 1 argumen!)
// abs(x)      -> nilai mutlak
// ceil(x)     -> pembulatan ke atas
// floor(x)    -> pembulatan ke bawah
// round(x)    -> pembulatan terdekat
// fmax(a, b), fmin(a, b) -> maksimum / minimum
// M_PI        -> konstanta pi (3.14159...)

void demoRumusDanPresisi() {
    double base, height;
    cout << "Masukkan alas dan tinggi segitiga: ";
    cin >> base >> height;

    // Pastikan memakai 0.5 (bukan 1/2 karena 1/2 == 0 di integer!)
    double area = 0.5 * base * height;
    cout << fixed << setprecision(2) << "Luas segitiga = " << area << "\n";
}

void demoOverflowLongLong() {
    // JEBAKAN: Jika pakai int, perkalian > 2.147.483.647 akan overflow
    long long panjang = 2002419288;
    long long tinggi = 1040323716;
    long long luas = panjang * tinggi; // 2083164274682234208
    cout << "Luas besar = " << luas << "\n";
}

int main() {
    demoRumusDanPresisi();
    demoOverflowLongLong();
    return 0;
}
