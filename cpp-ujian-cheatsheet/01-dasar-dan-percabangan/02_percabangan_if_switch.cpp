#include <iostream>
#include <string>
using namespace std;

// Validasi rentang nilai (termasuk edge case 0 dan 100)
void cekNilaiHuruf(int points) {
    if (points >= 0 && points <= 100) {
        if (points <= 20)
            cout << "Score = E\n";
        else if (points <= 40)
            cout << "Score = D\n";
        else if (points <= 60)
            cout << "Score = C\n";
        else if (points <= 80)
            cout << "Score = B\n";
        else
            cout << "Score = A\n";
    } else {
        cout << "Points out of scope\n";
    }
}

// Switch-case untuk pencocokan nilai tetap (int, char, enum)
void cekNamaHari(int dayNum) {
    switch (dayNum) {
        case 1: cout << "Monday\n"; break;
        case 2: cout << "Tuesday\n"; break;
        case 3: cout << "Wednesday\n"; break;
        case 4: cout << "Thursday\n"; break;
        case 5: cout << "Friday\n"; break;
        case 6: cout << "Saturday\n"; break;
        case 7: cout << "Sunday\n"; break;
        default: cout << "Wrong number!\n"; break;
    }
}

int main() {
    cekNilaiHuruf(85);
    cekNamaHari(3);
    return 0;
}
