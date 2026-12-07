#include <iostream>
#include <set>
#include <map>
#include <string>
using namespace std;

int main() {
    // 1. std::set -> otomatis unik dan terurut ascending
    set<string> phonetic = {"Bravo", "Delta", "Alpha", "Charlie", "Alpha"};
    cout << "Set (Ascending): ";
    for (const string& p : phonetic) {
        cout << p << " "; // Alpha Bravo Charlie Delta
    }
    cout << "\n";

    // Reverse Iterator pada set (Descending)
    cout << "Set (Descending): ";
    for (auto rit = phonetic.rbegin(); rit != phonetic.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << "\n\n";

    // 2. std::map -> pasangan key-value unik, key terurut ascending
    map<string, int> menu = {
        {"Tahu", 2000},
        {"Ayam", 8000},
        {"Sambel bawang", 1000}
    };
    menu["Ayam"] = 9000; // update nilai

    // Cek keberadaan key sebelum akses
    if (menu.find("Tahu") != menu.end()) {
        cout << "Harga Tahu: " << menu["Tahu"] << "\n";
    }

    // Iterasi map dengan iterator
    for (auto it = menu.begin(); it != menu.end(); ++it) {
        cout << it->first << " -> Rp" << it->second << "\n";
    }

    return 0;
}
