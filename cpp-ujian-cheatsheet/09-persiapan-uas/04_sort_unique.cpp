#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Mengurutkan vector dan menghapus elemen duplikat
int main() {
    int range;
    cin >> range;

    vector<int> num(range);
    for (int i = 0; i < range; i++) {
        cin >> num[i];
    }

    sort(num.begin(), num.end());
    // PENTING: unique() harus diikuti erase() agar duplikat benar-benar terhapus
    num.erase(unique(num.begin(), num.end()), num.end());

    for (int x : num) cout << x << " ";
    cout << "\n";
    return 0;
}
