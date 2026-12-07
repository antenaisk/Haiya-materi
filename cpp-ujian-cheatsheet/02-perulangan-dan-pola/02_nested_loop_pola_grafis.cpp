#include <iostream>
using namespace std;

// Pola grafis berbasis 1 (indeks 1..N)
// CATATAN: Jika loop memakai basis-0 (0..N-1), diagonal samping menjadi: (i + j == N - 1)
void cetakPolaGrafis(int N) {
    cout << "--- 1. Segitiga ---\n";
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cout << (j <= i ? "*" : ".");
        }
        cout << "\n";
    }

    cout << "--- 2. Bingkai ---\n";
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cout << (i == 1 || i == N || j == 1 || j == N ? "*" : ".");
        }
        cout << "\n";
    }

    cout << "--- 3. Silang (X) ---\n";
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cout << (i == j || i + j == N + 1 ? "*" : ".");
        }
        cout << "\n";
    }
}

int main() {
    cetakPolaGrafis(5);
    return 0;
}
