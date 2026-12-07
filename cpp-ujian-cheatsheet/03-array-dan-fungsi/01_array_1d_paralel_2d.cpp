#include <iostream>
#include <string>
using namespace std;

// 1. Array Paralel
void demoArrayParalel() {
    string title[5] = {"Harry Potter", "Algorithm", "Calculus", "Sherlock Holmes", "Supernova"};
    int price[5] = {250000, 85000, 130000, 270000, 180000};
    bool available[5] = {true, true, false, true, true};

    cout << "Daftar Buku Tersedia:\n";
    for (int i = 0; i < 5; i++) {
        if (!available[i]) continue; // lewati yang tidak tersedia
        cout << "- " << title[i] << " : Rp" << price[i] << "\n";
    }
}

// 2. Pola Array Sering Muncul: Max, Tetangga Sama, Prefix Sum
void demoPolaArray() {
    int data[10] = {12, 12, 45, 7, 7, 7, 89, 23, 23, 10};
    int n = 10;

    // a) Nilai terbesar (Linear Scan)
    int largest = data[0];
    for (int i = 1; i < n; i++) {
        if (data[i] > largest) largest = data[i];
    }
    cout << "Nilai terbesar = " << largest << "\n";

    // b) Pasangan bersebelahan yang sama (batas < n - 1!)
    int pasanganSama = 0;
    for (int i = 0; i < n - 1; i++) {
        if (data[i] == data[i + 1]) pasanganSama++;
    }
    cout << "Jumlah pasangan tetangga sama = " << pasanganSama << "\n";

    // c) Total kumulatif (Prefix sum)
    int total = 0;
    cout << "Prefix sum: ";
    for (int i = 0; i < n; i++) {
        total += data[i];
        cout << total << " ";
    }
    cout << "\n";
}

// 3. Array 2D (Seatmap dengan validasi indeks)
void demoSeatmap2D() {
    bool available[5][6];
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 6; j++)
            available[i][j] = true;

    available[1][2] = false; // contoh kursi sudah terisi

    for (int i = 0; i < 5; i++) {
        cout << "Baris " << i << ": ";
        for (int j = 0; j < 6; j++) {
            cout << (available[i][j] ? "-" : "V") << "\t";
        }
        cout << "\n";
    }
}

int main() {
    demoArrayParalel();
    cout << "\n";
    demoPolaArray();
    cout << "\n";
    demoSeatmap2D();
    return 0;
}
