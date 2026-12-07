#include <iostream>
#include <string>
using namespace std;

// 1. Parameter Default (wajib diletakkan paling belakang)
void sayHello(string name = "Fulan", int number = 7) {
    cout << "Hello, " << name << "! Nomor pilihan: " << number << "\n";
}

// 2. Function Overloading (nama sama, jumlah/tipe parameter berbeda)
int sumNumbers(int a, int b) {
    return a + b;
}
int sumNumbers(int a, int b, int c) {
    return a + b + c;
}

// 3. Rekursi (wajib memiliki base case agar tidak stack overflow)
long long faktorial(int num) {
    if (num <= 1) return 1; // base case
    return num * faktorial(num - 1);
}

// 4. Pass-by-Reference (&) -> mengubah variabel asli
void tukar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// 5. Parameter Array
void cetakArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    sayHello();
    sayHello("Ani", 5);

    cout << "Sum 2 angka: " << sumNumbers(4, 5) << "\n";
    cout << "Sum 3 angka: " << sumNumbers(4, 5, 6) << "\n";
    cout << "Faktorial 5: " << faktorial(5) << "\n";

    int x = 10, y = 20;
    tukar(x, y);
    cout << "Setelah tukar: x=" << x << ", y=" << y << "\n";

    int nilai[4] = {80, 85, 90, 95};
    cetakArray(nilai, 4);
    return 0;
}
