#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Student {
    int niu;
    string fullName;
    int year;
    char gender;
};

void cetakTabelMahasiswa(const Student mhs[], int total) {
    cout << left << setw(5) << "No" << setw(10) << "NIU"
         << setw(20) << "Nama Lengkap" << setw(8) << "Tahun" << "Gender\n";
    for (int i = 0; i < total; i++) {
        cout << left << setw(5) << i + 1
             << setw(10) << mhs[i].niu
             << setw(20) << mhs[i].fullName
             << setw(8) << mhs[i].year
             << mhs[i].gender << "\n";
    }
}

int main() {
    Student mhsTRPL[3] = {
        {555151, "Maul", 2026, 'L'},
        {555152, "Ani", 2026, 'P'},
        {555153, "Budi", 2026, 'L'}
    };

    cetakTabelMahasiswa(mhsTRPL, 3);
    return 0;
}
