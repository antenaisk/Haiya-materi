# 📚 Cheatsheet & Bank Kode C++ (Persiapan Ujian Pemrograman Dasar)

Repositori ini berisi rangkuman sintaks, jebakan umum, serta template kode C++ siap pakai (`copy-paste`) yang disusun berdasarkan modul praktikum PPK & latihan TLX TOKI.

> 💡 **Tips Cepat Saat Ujian:** Tekan `Ctrl + F` (atau `Cmd + F`) di halaman ini atau tekan tombol `.` di GitHub untuk membuka mode editor cepat dan mencari kata kunci topik!

---

## ⚡ Perintah Kompilasi Cepat
```bash
# Kompilasi standar (Windows / Linux / MacOS)
g++ -std=c++17 nama_file.cpp -o program
./program        # Linux/MacOS
./program.exe    # Windows PowerShell/CMD
```

---

## 🗂️ Daftar Isi & Navigasi Kode

| Folder & File | Topik Utama | Keyword Pencarian (`Ctrl+F`) |
| :--- | :--- | :--- |
| [`01-dasar-dan-percabangan/01_dasar_io_cmath.cpp`](01-dasar-dan-percabangan/01_dasar_io_cmath.cpp) | Kerangka program, tipe data, `cmath`, presisi `fixed setprecision` | `cin`, `cout`, `long long`, `pow`, `sqrt`, `M_PI`, `setprecision` |
| [`01-dasar-dan-percabangan/02_percabangan_if_switch.cpp`](01-dasar-dan-percabangan/02_percabangan_if_switch.cpp) | Operator logika, `if - else if - else`, validasi rentang, `switch-case` | `if`, `else if`, `switch`, `case`, `break`, `default`, `&&`, `||` |
| [`02-perulangan-dan-pola/01_loop_akumulator_sentinel.cpp`](02-perulangan-dan-pola/01_loop_akumulator_sentinel.cpp) | `for` naik/turun, `while` counter/akumulator/sentinel, `do-while`, `break`/`continue` | `for`, `while`, `do`, `akumulator`, `sentinel`, `break`, `continue` |
| [`02-perulangan-dan-pola/02_nested_loop_pola_grafis.cpp`](02-perulangan-dan-pola/02_nested_loop_pola_grafis.cpp) | Perulangan bersarang, tabel angka, pola segitiga, bingkai, diagonal silang | `nested loop`, `segitiga`, `bingkai`, `diagonal`, `silang`, `pola` |
| [`03-array-dan-fungsi/01_array_1d_paralel_2d.cpp`](03-array-dan-fungsi/01_array_1d_paralel_2d.cpp) | Array 1D, range-based `for`, array paralel, array 2D (seatmap), linear scan max, prefix sum | `array`, `paralel`, `2D`, `matriks`, `terbesar`, `tetangga`, `kumulatif` |
| [`03-array-dan-fungsi/02_fungsi_overloading_rekursi_ref.cpp`](03-array-dan-fungsi/02_fungsi_overloading_rekursi_ref.cpp) | Fungsi `void` & return, default parameter, overloading, scope, rekursi, pass-by-reference (`&`) | `void`, `return`, `default`, `overloading`, `rekursi`, `faktorial`, `swap`, `&` |
| [`04-struct-dan-algoritma-dasar/01_struct_array_of_struct.cpp`](04-struct-dan-algoritma-dasar/01_struct_array_of_struct.cpp) | Definisi `struct`, inisialisasi aggregate, `array of struct`, cetak tabel | `struct`, `member`, `array of struct`, `tabel` |
| [`04-struct-dan-algoritma-dasar/02_digit_fibonacci_biner_desimal.cpp`](04-struct-dan-algoritma-dasar/02_digit_fibonacci_biner_desimal.cpp) | Ekstraksi digit (`%` dan `/`), deret Fibonacci iteratif, konversi Biner ↔ Desimal | `digit`, `modulus`, `fibonacci`, `biner`, `desimal`, `binaryToDecimal` |
| [`05-enum-pointer-vector/01_enum_referensi_pointer.cpp`](05-enum-pointer-vector/01_enum_referensi_pointer.cpp) | `enum` otomatis & nilai eksplisit, referensi (`&`), pointer (`*`), dereferensi, `nullptr` | `enum`, `referensi`, `pointer`, `nullptr`, `alamat memori`, `*`, `&` |
| [`05-enum-pointer-vector/02_vector.cpp`](05-enum-pointer-vector/02_vector.cpp) | `std::vector`, `push_back`, `at()`, `size()`, `swap()`, pass-by-reference `vector<T>&` | `vector`, `push_back`, `at`, `size`, `swap` |
| [`06-stl-set-map-iterator/01_set_map_iterator.cpp`](06-stl-set-map-iterator/01_set_map_iterator.cpp) | `std::set` (unik & terurut), `std::map` (key-value), `iterator`, `reverse_iterator` | `set`, `map`, `iterator`, `rbegin`, `rend`, `first`, `second` |
| [`06-stl-set-map-iterator/02_caesar_cipher.cpp`](06-stl-set-map-iterator/02_caesar_cipher.cpp) | Aplikasi `vector` + `map`: Enkripsi & Dekripsi Caesar Cipher (huruf kecil & besar) | `caesar`, `cipher`, `encrypt`, `decrypt`, `getline` |
| [`07-exception-handling/01_try_throw_catch.cpp`](07-exception-handling/01_try_throw_catch.cpp) | `try`, `throw`, `catch`, `runtime_error`, `out_of_range`, `invalid_argument`, `range_error` | `try`, `throw`, `catch`, `exception`, `cerr`, `what()` |
| [`07-exception-handling/02_quiz_app_exception.cpp`](07-exception-handling/02_quiz_app_exception.cpp) | Aplikasi Kuis dengan `struct`, `vector`, dan validasi input memakai `try-catch` | `quiz`, `soal`, `validasi`, `invalid_argument` |
| [`08-mini-project/01_sistem_perpustakaan.cpp`](08-mini-project/01_sistem_perpustakaan.cpp) | Sistem Perpustakaan: nested `struct`, `map`, `iomanip`, `find`, `try-catch`, menu loop | `perpustakaan`, `borrowBook`, `returnBook`, `setw`, `left`, `find` |
| [`08-mini-project/02_game_tebak_angka.cpp`](08-mini-project/02_game_tebak_angka.cpp) | Game Tebak Angka: `rand()`, konstanta, array riwayat, `break`, `continue` | `tebak angka`, `rand`, `srand`, `riwayat`, `percobaan` |
| [`09-persiapan-uas/01_palindrom_check.cpp`](09-persiapan-uas/01_palindrom_check.cpp) | Cek Palindrom menggunakan `std::reverse` | `palindrom`, `reverse` |
| [`09-persiapan-uas/02_min_max_pair_sum.cpp`](09-persiapan-uas/02_min_max_pair_sum.cpp) | Mencari jumlah minimum & maksimum dari semua pasangan 2 elemen array | `pair sum`, `minSum`, `maxSum`, `pasangan` |
| [`09-persiapan-uas/03_bfs_binary_numbers.cpp`](09-persiapan-uas/03_bfs_binary_numbers.cpp) | Generate bilangan biner level-order (BFS) menggunakan `std::queue` | `BFS`, `queue`, `level order`, `biner` |
| [`09-persiapan-uas/04_sort_unique.cpp`](09-persiapan-uas/04_sort_unique.cpp) | Mengurutkan & menghapus duplikat pada `vector` (`sort` + `unique` + `erase`) | `sort`, `unique`, `erase`, `duplikat` |
| [`09-persiapan-uas/05_frequency_count_map.cpp`](09-persiapan-uas/05_frequency_count_map.cpp) | Menghitung frekuensi kemunculan tiap elemen menggunakan `std::map` | `frekuensi`, `frequency`, `count`, `map` |
| [`09-persiapan-uas/06_algoritma_lanjutan_sort_dijkstra_huffman.cpp`](09-persiapan-uas/06_algoritma_lanjutan_sort_dijkstra_huffman.cpp) | Bubble Sort, Dijkstra Shortest Path (`priority_queue`), & Huffman Coding | `bubble sort`, `dijkstra`, `priority_queue`, `huffman` |

---

## 📋 Cheatsheet Cepat Tipe Data & STL

### 1. Tipe Data Primitif
| Tipe | Kisaran / Ukuran | Catatan Penting |
| :--- | :--- | :--- |
| `int` | $\pm 2.1 	imes 10^9$ (32-bit) | Pembagian bulat: `7 / 2 == 3` |
| `long long` | $\pm 9.2 	imes 10^{18}$ (64-bit) | Wajib untuk perkalian bilangan $> 10^5$ |
| `double` | $pprox 15$ digit signifikan | Gunakan `7.0 / 2` agar hasil tidak terpotong |
| `char` | 1 byte (`'A'`) | Pakai tanda petik tunggal `' '` |
| `string` | Teks dinamis (`"Halo"`) | Pakai tanda petik ganda `" "`, butuh `#include <string>` |
| `bool` | `true` (1) / `false` (0) | `cin >> boolVar` hanya menerima `0` atau `1` |

### 2. Ringkasan Kontainer STL & Algoritma
* **`vector<T>` (`<vector>`)**: Array dinamis.
  * `v.push_back(x)`, `v.size()`, `v.empty()`, `v.at(i)` (aman, cek batas), `v[i]` (cepat), `v.swap(v2)`, `v.erase(...)`.
* **`set<T>` (`<set>`)**: Elemen **unik** dan otomatis **terurut ascending**.
  * `s.insert(x)`, `s.count(x)` (0 atau 1), `s.erase(x)`.
* **`map<K, V>` (`<map>`)**: Pasangan `key-value` unik, key terurut ascending ($O(\log n)$).
  * `m[key] = val`, `m.find(key) != m.end()`, `m.count(key)`, `it->first` (key), `it->second` (value).
  * Untuk akses $O(1)$ tanpa urut: `unordered_map<K, V>` (`<unordered_map>`).
* **`queue<T>` (`<queue>`)**: Antrian FIFO (cocok untuk BFS).
  * `q.push(x)`, `q.front()`, `q.pop()`, `q.empty()`.
* **`<algorithm>`**:
  * `sort(v.begin(), v.end())`
  * `reverse(s.begin(), s.end())`
  * `v.erase(unique(v.begin(), v.end()), v.end())` (hapus duplikat setelah `sort`)
  * `find(v.begin(), v.end(), target) != v.end()`

---

## ⚠️ Daftar Jebakan Umum (Wajib Cek Jika Error / WA)
1. **Pembagian Integer:** `7 / 2` menghasilkan `3`. Ubah salah satu menjadi desimal (`7.0 / 2` atau `1.0 * a / b`).
2. **Overflow `int`:** Perkalian dua `int` besar akan overflow sebelum disimpan ke `long long`. Pastikan minimal satu variabel bertipe `long long` (`1LL * a * b`).
3. **`=` vs `==` di dalam `if`:** `if (x = 5)` akan mengubah nilai `x` dan selalu dianggap `true`. Selalu gunakan `==` untuk perbandingan.
4. **Batas Indeks Array:** Array berukuran `N` hanya memiliki indeks `0` sampai `N - 1`. Loop harus `i < N`, bukan `i <= N`.
5. **Pola Diagonal Matriks:**
   * Jika loop berbasis-1 (`1..N`): diagonal utama `i == j`, diagonal samping `i + j == N + 1`.
   * Jika loop berbasis-0 (`0..N-1`): diagonal utama `i == j`, diagonal samping `i + j == N - 1`.
6. **Presisi Desimal:** Tanpa `fixed`, `setprecision(2)` mengatur jumlah digit signifikan, bukan angka di belakang koma. Selalu tulis `cout << fixed << setprecision(2) << nilai;`.
7. **`unique()` Tanpa `erase()`:** `unique()` hanya menggeser elemen duplikat ke belakang vector; harus dibungkus `v.erase(unique(...), v.end())`.
8. **Input `getline()` Setelah `cin >>`:** `cin >>` menyisakan karakter newline `
` di buffer. Tambahkan `cin.ignore();` sebelum memanggil `getline(cin, str)`.
