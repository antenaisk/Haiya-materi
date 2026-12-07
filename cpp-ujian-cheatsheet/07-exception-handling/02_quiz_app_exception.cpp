#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>
#include <cctype>
using namespace std;

struct Soal {
    int id;
    string question;
    string a, b, c, d;
    char answerKey;
    int score;
};

bool validateAnswer(char inputJawaban, const Soal& s) {
    inputJawaban = tolower(inputJawaban);
    if (inputJawaban != 'a' && inputJawaban != 'b' &&
        inputJawaban != 'c' && inputJawaban != 'd') {
        throw invalid_argument("Input pilihan tidak valid (harus a/b/c/d)!");
    }
    return inputJawaban == s.answerKey;
}

int main() {
    vector<Soal> v = {
        {1, "Yang bukan OS:", "a. Android", "b. Windows", "c. Linux", "d. Nvidia", 'd', 50},
        {2, "Alamat logika jaringan:", "a. IPv2", "b. IPv3", "c. IPv4", "d. IPv5", 'c', 50}
    };

    int correctAnswers = 0;
    char inputJawaban;

    for (const auto& a : v) {
        cout << a.id << ". " << a.question << "\n"
             << "   " << a.a << "\n   " << a.b << "\n   "
             << a.c << "\n   " << a.d << "\nInput jawaban: ";
        cin >> inputJawaban;

        try {
            if (validateAnswer(inputJawaban, a)) {
                correctAnswers++;
                cout << "Jawaban benar! Skor +" << a.score << "\n";
            } else {
                cout << "Jawaban salah! Skor 0\n";
            }
        } catch (const invalid_argument& e) {
            cerr << e.what() << " Skor 0\n";
        }
        cout << "\n";
    }

    int totalScore = (correctAnswers * 100) / static_cast<int>(v.size());
    cout << "Total skor akhir: " << totalScore << "\n";
    return 0;
}
