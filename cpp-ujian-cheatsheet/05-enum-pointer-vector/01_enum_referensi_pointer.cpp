#include <iostream>
#include <string>
using namespace std;

// 1. Enumerasi (enum) dengan nilai eksplisit
enum Makanan {
    NASI_PUTIH = 3,
    NASI_GORENG,  // otomatis 4
    NASI_KUNING,  // otomatis 5
    TEMPE = 13,
    TELUR,        // otomatis 14
    AYAM          // otomatis 15
};

string makananToString(Makanan m) {
    switch (m) {
        case NASI_PUTIH:  return "Nasi Putih";
        case NASI_GORENG: return "Nasi Goreng";
        case NASI_KUNING: return "Nasi Kuning";
        case TEMPE:       return "Tempe";
        case TELUR:       return "Telur";
        case AYAM:        return "Ayam";
        default:          return "Makanan tidak dikenal";
    }
}

int main() {
    // Demo Enum
    Makanan pesanan = TELUR;
    cout << "Pesanan kode " << pesanan << ": " << makananToString(pesanan) << "\n";

    // Demo Referensi (&): alias dari variabel yang sudah ada (tidak bisa null)
    int angka = 10;
    int& refAngka = angka;
    refAngka = 15; // mengubah angka menjadi 15
    cout << "Nilai angka = " << angka << ", alamat = " << &angka << "\n";

    // Demo Pointer (*): variabel penyimpan alamat memori (bisa nullptr)
    int* ptrAngka = &angka;
    if (ptrAngka != nullptr) {
        *ptrAngka = 25; // dereferensi untuk mengubah nilai di alamat tersebut
        cout << "Nilai via pointer = " << *ptrAngka << ", alamat = " << ptrAngka << "\n";
    }

    return 0;
}
