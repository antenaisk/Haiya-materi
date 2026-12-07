#include <iostream>
#include <iomanip>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <stdexcept>
using namespace std;

struct Book {
    string id, title, author, publisher;
    int stock;
};

struct Student {
    string id;
    map<string, Book> borrowed;
};

void printTable(const map<string, Book>& selection) {
    cout << left << setw(5) << "ID" << setw(25) << "Judul Buku"
         << setw(25) << "Pengarang" << setw(20) << "Penerbit" << setw(5) << "Stok" << "\n";
    for (const auto& pair : selection) {
        const Book& b = pair.second;
        cout << left << setw(5) << pair.first << setw(25) << b.title
             << setw(25) << b.author << setw(20) << b.publisher << setw(5) << b.stock << "\n";
    }
    cout << "\n";
}

void borrowBook(map<string, Book>& lib, Student& selection) {
    if (selection.borrowed.size() >= 2) {
        throw runtime_error("Anda sudah meminjam maksimal 2 buku!");
    }
    string borrowedId;
    cout << "Tulis ID buku yang akan dipinjam: ";
    cin >> borrowedId;

    auto searchId = lib.find(borrowedId);
    if (searchId == lib.end()) {
        throw invalid_argument("Buku " + borrowedId + " tidak ada di daftar.");
    }
    if (selection.borrowed.count(borrowedId)) {
        throw runtime_error("Anda sudah meminjam buku tersebut.");
    }

    Book& availability = searchId->second;
    if (availability.stock <= 0) {
        throw runtime_error("Buku sedang dipinjam (stok kosong).");
    }

    availability.stock--;
    selection.borrowed[borrowedId] = availability;
    selection.borrowed[borrowedId].stock = 1;
    cout << "Siswa " << selection.id << " berhasil meminjam buku " << borrowedId << "\n\n";
}

void returnBook(map<string, Book>& lib, Student& selection) {
    if (selection.borrowed.empty()) {
        throw invalid_argument("Tidak ada buku yang sedang dipinjam!");
    }
    string returnedId;
    cout << "Tulis ID buku yang akan dikembalikan: ";
    cin >> returnedId;

    if (selection.borrowed.find(returnedId) == selection.borrowed.end()) {
        throw invalid_argument("Buku " + returnedId + " tidak ada dalam daftar pinjaman Anda!");
    }

    lib[returnedId].stock++;
    selection.borrowed.erase(returnedId);
    cout << "Siswa " << selection.id << " berhasil mengembalikan buku " << returnedId << "\n\n";
}

int main() {
    map<string, Book> library = {
        {"01", {"01", "Crime and Punishment", "Fyodor Dostoevsky", "Penguin Classics", 1}},
        {"02", {"02", "Wuthering Heights", "Emily Bronte", "Vintage Classics", 0}},
        {"03", {"03", "To Kill a Mockingbird", "Harper Lee", "Harper Perennial", 0}},
        {"04", {"04", "1984", "George Orwell", "Signet Classics", 1}},
        {"05", {"05", "The Little Prince", "Antoine de Saint-Exupery", "Mariner Books", 0}}
    };

    map<string, Student> members = {
        {"007", {"007", {
            {"02", {"02", "Wuthering Heights", "Emily Bronte", "Vintage Classics", 1}},
            {"05", {"05", "The Little Prince", "Antoine de Saint-Exupery", "Mariner Books", 1}}
        }}},
        {"006", {"006", {
            {"02", {"02", "Wuthering Heights", "Emily Bronte", "Vintage Classics", 1}}
        }}}
    };

    bool loop = true;
    vector<char> validOpt = {'T', 'S', 'P', 'K', 'L'};
    char opt;
    string memberId;

    cout << "Selamat datang di perpustakaan sekolah!\n";
    while (true) {
        cout << "Masukkan nomor siswa (contoh: 006 / 007): ";
        cin >> memberId;
        try {
            if (members.find(memberId) == members.end()) {
                throw invalid_argument("Nomor siswa tidak terdaftar!");
            }
            break;
        } catch (const exception& e) {
            cerr << "Error: " << e.what() << "\n";
        }
    }

    Student& currentMember = members[memberId];

    while (loop) {
        cout << "Pilihan menu:\n"
             << "1. Lihat Tabel ('T')\n"
             << "2. Pinjaman Saya ('S')\n"
             << "3. Pinjam ('P')\n"
             << "4. Kembalikan ('K')\n"
             << "5. Keluar ('L')\nPilihan: ";
        cin >> opt;
        cout << "\n";

        try {
            if (find(validOpt.begin(), validOpt.end(), opt) == validOpt.end()) {
                throw invalid_argument("Input tidak ada di menu.");
            }
            if (opt == 'T') {
                printTable(library);
            } else if (opt == 'S') {
                if (currentMember.borrowed.empty()) {
                    throw invalid_argument("Tidak ada buku dipinjam!");
                }
                cout << "Siswa " << currentMember.id << " meminjam: ";
                bool firstItem = true;
                for (const auto& item : currentMember.borrowed) {
                    if (!firstItem) cout << ", ";
                    cout << item.first << " (" << item.second.title << ")";
                    firstItem = false;
                }
                cout << "\n\n";
            } else if (opt == 'P') {
                borrowBook(library, currentMember);
            } else if (opt == 'K') {
                returnBook(library, currentMember);
            } else if (opt == 'L') {
                cout << "Program ditutup.\nTerima kasih.\n";
                loop = false;
            }
        } catch (const exception& e) {
            cerr << "Error: " << e.what() << "\n\n";
        }
    }
    return 0;
}
