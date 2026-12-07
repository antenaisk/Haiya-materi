#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <cctype>
using namespace std;

vector<char> alphabet;
map<char, int> charToInt;

void initiateVariable() {
    alphabet.clear();
    charToInt.clear();
    int index = 0;
    for (char ch = 'a'; ch <= 'z'; ++ch) {
        alphabet.push_back(ch);
        charToInt[ch] = index++;
    }
    index = 0;
    for (char ch = 'A'; ch <= 'Z'; ++ch) {
        alphabet.push_back(ch);
        charToInt[ch] = index++;
    }
}

string encrypt(const string& inputText, int shiftChar = 2) {
    string outputText = "";
    for (char ch : inputText) {
        if (charToInt.count(ch) == 1) {
            int oldIndex = charToInt[ch];
            int newIndex = (oldIndex + shiftChar % 26 + 26) % 26;
            char newCh = alphabet[newIndex + (isupper(ch) ? 26 : 0)];
            outputText += newCh;
        } else {
            outputText += ch;
        }
    }
    return outputText;
}

string decrypt(const string& inputText, int shiftChar = 2) {
    return encrypt(inputText, -shiftChar);
}

int main() {
    initiateVariable();
    string teks = "Halo Dunia C++ 2026!";
    string rahasia = encrypt(teks, 3);
    cout << "Asli      : " << teks << "\n";
    cout << "Enkripsi  : " << rahasia << "\n";
    cout << "Dekripsi  : " << decrypt(rahasia, 3) << "\n";
    return 0;
}
