#include <iostream>
#include <vector>
#include <queue>
#include <map>
#include <string>
#include <utility>
using namespace std;

// 1. Bubble Sort O(n^2)
void bubbleSort(vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break; // sudah terurut
    }
}

// 2. Dijkstra Shortest Path (Graf berbobot non-negatif)
vector<int> dijkstra(int V, int start, const vector<vector<pair<int, int>>>& adj) {
    const int INF = 1e9;
    vector<int> dist(V, INF);
    // min-heap: {jarak, node}
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u]) continue;

        for (const auto& edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

// 3. Huffman Coding (Membangun Kode Prefix)
struct HuffNode {
    char ch;
    int freq;
    HuffNode *left, *right;
    HuffNode(char c, int f, HuffNode* l = nullptr, HuffNode* r = nullptr)
        : ch(c), freq(f), left(l), right(r) {}
};

struct CompareNode {
    bool operator()(HuffNode* a, HuffNode* b) {
        return a->freq > b->freq; // min-heap berdasarkan frekuensi
    }
};

void printHuffmanCodes(HuffNode* root, string code) {
    if (!root) return;
    if (!root->left && !root->right) {
        cout << "  '" << root->ch << "' : " << (code.empty() ? "0" : code) << "\n";
    }
    printHuffmanCodes(root->left, code + "0");
    printHuffmanCodes(root->right, code + "1");
}

void demoHuffman(const map<char, int>& freqMap) {
    priority_queue<HuffNode*, vector<HuffNode*>, CompareNode> pq;
    for (const auto& p : freqMap) {
        pq.push(new HuffNode(p.first, p.second));
    }
    while (pq.size() > 1) {
        HuffNode* left = pq.top(); pq.pop();
        HuffNode* right = pq.top(); pq.pop();
        pq.push(new HuffNode('\0', left->freq + right->freq, left, right));
    }
    cout << "Kode Prefix Huffman:\n";
    printHuffmanCodes(pq.top(), "");
}

int main() {
    // Test Bubble Sort
    vector<int> angka = {64, 34, 25, 12, 22, 11, 90};
    bubbleSort(angka);
    cout << "Bubble Sort: ";
    for (int x : angka) cout << x << " ";
    cout << "\n\n";

    // Test Dijkstra (4 simpul: 0..3)
    vector<vector<pair<int, int>>> adj(4);
    adj[0].push_back({1, 4});
    adj[0].push_back({2, 1});
    adj[2].push_back({1, 2});
    adj[1].push_back({3, 1});
    adj[2].push_back({3, 5});

    vector<int> jarak = dijkstra(4, 0, adj);
    cout << "Dijkstra dari simpul 0:\n";
    for (int i = 0; i < 4; i++) {
        cout << "  ke " << i << " = " << jarak[i] << "\n";
    }
    cout << "\n";

    // Test Huffman
    map<char, int> freq = {{'a', 5}, {'b', 9}, {'c', 12}, {'d', 13}, {'e', 16}, {'f', 45}};
    demoHuffman(freq);

    return 0;
}
