/*
=====================================================================
 FILE 09 - SHELL SORT
=====================================================================
 MATERI
 ------
 Pengembangan insertion sort. Alih-alih membandingkan elemen
 bersebelahan, bandingkan elemen berjarak GAP, lalu perkecil gap
 sampai 1. Elemen yang jauh dari posisinya bisa "melompat" cepat.

 Gap urutan Shell: n/2, n/4, ..., 1
 Contoh n=8 -> gap 4, 2, 1

 for gap = n/2; gap > 0; gap /= 2:
     insertion sort dengan langkah 'gap'
         for i = gap..n-1:
             key = a[i]; j = i
             while j >= gap && a[j-gap] > key: a[j] = a[j-gap]; j -= gap
             a[j] = key

 Kompleksitas : tergantung gap; Shell ~O(n^2), Knuth ~O(n^1.5)
 Memori O(1) | Stabil: TIDAK | In-place: YA

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 09_shell_sort.cpp -o kunci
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
void shellSort(vector<int>& a) {
    int n = a.size();
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int key = a[i], j = i;
            while (j >= gap && a[j - gap] > key) {
                a[j] = a[j - gap];
                j -= gap;
            }
            a[j] = key;
        }
    }
}

// ===================== DEKLARASI SOAL =====================
vector<int> soal1(vector<int> a);
vector<int> soal2(int n);
void soal3(vector<int>& a, int gap);
vector<int> soal4(vector<int> a);
vector<int> soal5(vector<int> a);
int soal6(vector<int> a);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Urutkan ascending dengan shell sort (gap n/2, n/4, ... 1).
vector<int> soal1(vector<int> a) {
    // TODO
    return a;
}

// SOAL 2 (MUDAH)
// Return urutan gap (n/2, n/4, ..., 1). n=10 -> {5,2,1}, n=8 -> {4,2,1}
vector<int> soal2(int n) {
    // TODO
    return {};
}

// SOAL 3 (SEDANG)
// Lakukan SATU tahap insertion sort dengan gap tertentu pada array a
// (modifikasi langsung). {8,5,3,1}, gap=2 -> {3,1,8,5}
void soal3(vector<int>& a, int gap) {
    // TODO
}

// SOAL 4 (SEDANG)
// Shell sort DESCENDING.
vector<int> soal4(vector<int> a) {
    // TODO
    return a;
}

// SOAL 5 (SULIT)
// Shell sort dengan gap KNUTH: 1, 4, 13, 40, ... (h = 3h+1),
// pakai gap terbesar yang < n/3 lalu turun (h = (h-1)/3).
// Hasil akhir harus terurut ascending.
vector<int> soal5(vector<int> a) {
    // TODO
    return a;
}

// SOAL 6 (SULIT)
// Hitung total PERGESERAN (a[j] = a[j-gap]) selama shell sort
// (gap n/2, n/4, ..., 1). {3,2,1} -> 3 ; {4,3,2,1} -> 4 ; {1,2,3,4} -> 0
int soal6(vector<int> a) {
    // TODO
    return 0;
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO SHELL SORT ===\n";
    vector<int> demo = {23, 12, 1, 8, 34, 54, 2, 3};
    cout << "Sebelum: "; tampil(demo);
    shellSort(demo);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1({23, 12, 1, 8, 34, 54, 2, 3}) == vector<int>({1, 2, 3, 8, 12, 23, 34, 54}));
    cek("Soal 2a", soal2(10) == vector<int>({5, 2, 1}));
    cek("Soal 2b", soal2(8) == vector<int>({4, 2, 1}));
    cek("Soal 2c", soal2(1) == vector<int>({}));
    vector<int> t = {8, 5, 3, 1};
    soal3(t, 2);
    cek("Soal 3a", t == vector<int>({3, 1, 8, 5}));
    cek("Soal 4a", soal4({23, 12, 1, 8, 34, 54, 2, 3}) == vector<int>({54, 34, 23, 12, 8, 3, 2, 1}));
    cek("Soal 5a", soal5({23, 12, 1, 8, 34, 54, 2, 3, 99, 7, 5, 6, 0, 42, 17}) ==
                   vector<int>({0, 1, 2, 3, 5, 6, 7, 8, 12, 17, 23, 34, 42, 54, 99}));
    cek("Soal 5b", soal5({3, 1, 2}) == vector<int>({1, 2, 3}));
    cek("Soal 6a", soal6({3, 2, 1}) == 3);
    cek("Soal 6b", soal6({4, 3, 2, 1}) == 4);
    cek("Soal 6c", soal6({1, 2, 3, 4}) == 0);

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
vector<int> soal1(vector<int> a) { shellSort(a); return a; }
vector<int> soal2(int n) {
    vector<int> g;
    for (int gap = n / 2; gap > 0; gap /= 2) g.push_back(gap);
    return g;
}
void soal3(vector<int>& a, int gap) {
    for (int i = gap; i < (int)a.size(); i++) {
        int key = a[i], j = i;
        while (j >= gap && a[j - gap] > key) { a[j] = a[j - gap]; j -= gap; }
        a[j] = key;
    }
}
vector<int> soal4(vector<int> a) {
    int n = a.size();
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++) {
            int key = a[i], j = i;
            while (j >= gap && a[j - gap] < key) { a[j] = a[j - gap]; j -= gap; }
            a[j] = key;
        }
    return a;
}
vector<int> soal5(vector<int> a) {
    int n = a.size(), h = 1;
    while (h < n / 3) h = 3 * h + 1;
    for (; h >= 1; h /= 3)
        for (int i = h; i < n; i++) {
            int key = a[i], j = i;
            while (j >= h && a[j - h] > key) { a[j] = a[j - h]; j -= h; }
            a[j] = key;
        }
    return a;
}
int soal6(vector<int> a) {
    int n = a.size(), cnt = 0;
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++) {
            int key = a[i], j = i;
            while (j >= gap && a[j - gap] > key) { a[j] = a[j - gap]; j -= gap; cnt++; }
            a[j] = key;
        }
    return cnt;
}
#endif
