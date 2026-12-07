#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAKSIMAL_PERCOBAAN = 5;

void tampilkanRiwayat(const int riwayat[], int jumlahPercobaan) {
    cout << "\n--- Riwayat Tebakan ---\n";
    for (int i = 0; i < jumlahPercobaan; i++) {
        cout << "Percobaan " << i + 1 << ": " << riwayat[i] << "\n";
    }
}

void mulaiGame() {
    int angkaRahasia = rand() % 100 + 1; // 1..100
    int riwayat[MAKSIMAL_PERCOBAAN];
    int percobaan = 0;
    int tebakan;
    bool menang = false;

    cout << "Tebak angka antara 1 sampai 100! (Maksimal " << MAKSIMAL_PERCOBAAN << " kali)\n";

    while (percobaan < MAKSIMAL_PERCOBAAN && !menang) {
        cout << "Tebakan ke-" << percobaan + 1 << ": ";
        cin >> tebakan;

        if (tebakan < 1 || tebakan > 100) {
            cout << "Input tidak valid! Masukkan angka 1-100.\n";
            continue; // tidak mengurangi jatah percobaan
        }

        riwayat[percobaan] = tebakan;
        percobaan++;

        if (tebakan == angkaRahasia) {
            menang = true;
            break;
        } else if (tebakan < angkaRahasia) {
            cout << "Petunjuk: Tebakan terlalu kecil!\n";
        } else {
            cout << "Petunjuk: Tebakan terlalu besar!\n";
        }
    }

    if (menang) {
        cout << "Selamat! Anda menebak dengan benar dalam " << percobaan << " percobaan!\n";
    } else {
        cout << "Kesempatan habis! Angka rahasianya adalah: " << angkaRahasia << "\n";
    }
    tampilkanRiwayat(riwayat, percobaan);
}

int main() {
    srand(static_cast<unsigned int>(time(0)));
    mulaiGame();
    return 0;
}
