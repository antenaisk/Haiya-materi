#include <iostream>
using namespace std;

// 1. Pola Akumulator: menjumlahkan N bilangan
void polaAkumulator() {
    int n, input, sum = 0;
    cout << "Berapa banyak angka: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Angka ke-" << i << ": ";
        cin >> input;
        sum += input;
    }
    cout << "Total Sum = " << sum << "\n";
}

// 2. Pola Sentinel / Flag dengan while & do-while
void polaSentinelDoWhile() {
    int angka;
    int ulang;
    do {
        cout << "Masukkan sebuah angka: ";
        cin >> angka;
        cout << "Kuadratnya: " << angka * angka << "\n";
        cout << "Ingin mengulang? (1 = ya, 0 = berhenti): ";
        cin >> ulang;
    } while (ulang == 1);
}

// 3. Pola break & continue: mencari bilangan genap pertama yang merupakan kuadrat sempurna
void cariKuadratGenap() {
    for (int luas = 100000; luas <= 200000; luas++) {
        if (luas % 2 != 0) continue; // lewati bilangan ganjil

        bool kuadrat_sempurna = false;
        for (int k = 1; k * k <= luas; k++) {
            if (k * k == luas) {
                kuadrat_sempurna = true;
                break; // berhenti mencari k
            }
        }
        if (kuadrat_sempurna) {
            cout << "Kuadrat sempurna genap pertama: " << luas << "\n"; // 101124
            break; // berhenti dari loop utama
        }
    }
}

int main() {
    cariKuadratGenap();
    return 0;
}
