#include <iostream>
#include <vector>
#include <map>
using namespace std;

// Menghitung frekuensi kemunculan tiap angka dengan std::map
int main() {
    int range;
    cin >> range;

    vector<int> arr(range);
    map<int, int> frequent;

    for (int i = 0; i < range; i++) {
        cin >> arr[i];
        frequent[arr[i]]++;
    }

    for (const auto& x : frequent) {
        cout << x.first << " muncul " << x.second << " kali\n";
    }
    return 0;
}
