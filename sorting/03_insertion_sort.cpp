/*
=====================================================================
 FILE 03 - INSERTION SORT
=====================================================================
 MATERI
 ------
 Seperti menyusun kartu di tangan: ambil satu kartu (key), sisipkan
 ke posisi yang benar di bagian kiri yang sudah terurut. Elemen yang
 lebih besar digeser ke kanan.

 Contoh [5,2,4]:
   key=2 -> geser 5 -> 2 5 4
   key=4 -> geser 5 -> 2 4 5

 Kompleksitas : Terburuk O(n^2), Terbaik O(n) (data hampir urut)
 Stabil: YA | In-place: YA | Online: bisa sambil data datang
 Sangat bagus untuk data KECIL atau HAMPIR TERURUT.

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 03_insertion_sort.cpp -o kunci
=====================================================================
*/
#include <bits/stdc++.h>
using namespace std;

int lulus = 0, total = 0;
void cek(const string& nama, bool ok) {
    total++; if (ok) lulus++;
    cout << (ok ? "[LULUS] " : "[GAGAL] ") << nama << "\n";
}
void tampil(const vector<int>& a) { for (int x : a) cout << x << ' '; cout << "\n"; }

// ===================== CONTOH IMPLEMENTASI =====================
void insertionSort(vector<int>& a) {
    int n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];   // geser ke kanan
            j--;
        }
        a[j + 1] = key;        // sisipkan
    }
}

// ===================== DEKLARASI SOAL =====================
vector<int> soal1(vector<int> a);
vector<int> soal2(vector<int> sorted, int x);
vector<int> soal3(vector<int> a);
int soal4(vector<int> a);
vector<string> soal5(vector<string> a);
vector<string> soal6(vector<pair<string, int>> a);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Urutkan ascending memakai insertion sort.
vector<int> soal1(vector<int> a) {
    // TODO
    return a;
}

// SOAL 2 (MUDAH)
// 'sorted' SUDAH terurut ascending. Sisipkan x pada posisi yang benar.
// {1,3,5}, x=4 -> {1,3,4,5}
vector<int> soal2(vector<int> sorted, int x) {
    // TODO
    return sorted;
}

// SOAL 3 (SEDANG)
// Urutkan DESCENDING memakai insertion sort.
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// Hitung total jumlah PERGESERAN (a[j+1] = a[j]) selama insertion sort
// ascending. {3,2,1} -> 3, {1,2,3} -> 0, {2,3,1} -> 2
int soal4(vector<int> a) {
    // TODO
    return 0;
}

// SOAL 5 (SULIT)
// Urutkan string secara alfabet (A-Z) memakai insertion sort.
// (string bisa dibandingkan dengan < dan >)
vector<string> soal5(vector<string> a) {
    // TODO
    return a;
}

// SOAL 6 (SULIT)
// Data (nama, skor). Urutkan skor DESCENDING, tapi yang skornya sama
// harus tetap urutan awal (stabil!). Return daftar nama.
// {A,80},{B,90},{C,80},{D,90} -> B D A C
vector<string> soal6(vector<pair<string, int>> a) {
    // TODO
    return {};
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO INSERTION SORT ===\n";
    vector<int> demo = {12, 11, 13, 5, 6};
    cout << "Sebelum: "; tampil(demo);
    insertionSort(demo);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1({12, 11, 13, 5, 6}) == vector<int>({5, 6, 11, 12, 13}));
    cek("Soal 1b", soal1({}) == vector<int>({}));
    cek("Soal 2a", soal2({1, 3, 5}, 4) == vector<int>({1, 3, 4, 5}));
    cek("Soal 2b", soal2({1, 3, 5}, 0) == vector<int>({0, 1, 3, 5}));
    cek("Soal 2c", soal2({1, 3, 5}, 9) == vector<int>({1, 3, 5, 9}));
    cek("Soal 3a", soal3({4, 9, 1, 7}) == vector<int>({9, 7, 4, 1}));
    cek("Soal 4a", soal4({3, 2, 1}) == 3);
    cek("Soal 4b", soal4({1, 2, 3}) == 0);
    cek("Soal 4c", soal4({2, 3, 1}) == 2);
    cek("Soal 5a", soal5({"pisang", "apel", "jeruk"}) == vector<string>({"apel", "jeruk", "pisang"}));
    cek("Soal 6a", soal6({{"A", 80}, {"B", 90}, {"C", 80}, {"D", 90}}) == vector<string>({"B", "D", "A", "C"}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
vector<int> soal1(vector<int> a) { insertionSort(a); return a; }
vector<int> soal2(vector<int> s, int x) {
    s.push_back(x);
    int j = (int)s.size() - 2;
    while (j >= 0 && s[j] > x) { s[j + 1] = s[j]; j--; }
    s[j + 1] = x;
    return s;
}
vector<int> soal3(vector<int> a) {
    for (int i = 1; i < (int)a.size(); i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] < key) { a[j + 1] = a[j]; j--; }
        a[j + 1] = key;
    }
    return a;
}
int soal4(vector<int> a) {
    int cnt = 0;
    for (int i = 1; i < (int)a.size(); i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) { a[j + 1] = a[j]; j--; cnt++; }
        a[j + 1] = key;
    }
    return cnt;
}
vector<string> soal5(vector<string> a) {
    for (int i = 1; i < (int)a.size(); i++) {
        string key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) { a[j + 1] = a[j]; j--; }
        a[j + 1] = key;
    }
    return a;
}
vector<string> soal6(vector<pair<string, int>> a) {
    for (int i = 1; i < (int)a.size(); i++) {
        auto key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j].second < key.second) { a[j + 1] = a[j]; j--; }  // strict < = stabil
        a[j + 1] = key;
    }
    vector<string> r;
    for (auto& p : a) r.push_back(p.first);
    return r;
}
#endif
