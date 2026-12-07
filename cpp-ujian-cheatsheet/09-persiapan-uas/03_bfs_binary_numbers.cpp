#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Generate bilangan biner dari 1 sampai N menggunakan Queue (Level-Order / BFS)
int main() {
    int range;
    cin >> range;

    queue<string> q;
    q.push("1");

    for (int i = 0; i < range; i++) {
        string biner = q.front();
        q.pop();
        cout << biner << " ";

        q.push(biner + "0");
        q.push(biner + "1");
    }
    cout << "\n";
    return 0;
}
