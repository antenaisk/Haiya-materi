#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Gunakan pass-by-reference (const vector<T>&) agar hemat memori
void printData(const vector<string>& myData) {
    for (size_t i = 0; i < myData.size(); i++) {
        cout << myData[i] << " ";
    }
    cout << "\n";
}

int main() {
    vector<string> animals = {"Cat", "Dog", "Ant"};
    animals.push_back("Elephant"); // tambah elemen di akhir

    cout << "Akses aman dengan at(0): " << animals.at(0) << "\n";
    animals[2] = "Horse";

    vector<string> binatang = {"Kucing", "Anjing", "Kuda", "Gajah"};
    animals.swap(binatang); // tukar seluruh isi vector

    cout << "Isi animals setelah swap: ";
    printData(animals);
    return 0;
}
