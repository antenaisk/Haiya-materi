#include <iostream>
#include <vector>
using namespace std;

int main() {
    int range;
    cin >> range;
    if (range < 2) return 0;

    vector<int> num(range);
    for (int i = 0; i < range; i++) cin >> num[i];

    int minSum = num[0] + num[1];
    int maxSum = num[0] + num[1];

    for (int i = 0; i < range - 1; i++) {
        for (int j = i + 1; j < range; j++) {
            int sum = num[i] + num[j];
            if (sum < minSum) minSum = sum;
            if (sum > maxSum) maxSum = sum;
        }
    }

    cout << "min = " << minSum << "\n";
    cout << "max = " << maxSum << "\n";
    return 0;
}
