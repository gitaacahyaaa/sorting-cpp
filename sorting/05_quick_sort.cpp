/*
=====================================================================
 FILE 05 - QUICK SORT
=====================================================================
 MATERI
 ------
 Divide & Conquer juga, tapi kerjanya di PARTITION:
   1. Pilih PIVOT (misal elemen terakhir)
   2. Atur: yang <= pivot ke kiri, yang > pivot ke kanan
   3. Pivot sudah di posisi finalnya
   4. Ulangi rekursif untuk bagian kiri & kanan

 Partisi Lomuto (pivot = a[hi]):
   i = lo-1
   untuk j = lo..hi-1: jika a[j] <= pivot -> swap(a[++i], a[j])
   swap(a[i+1], a[hi]) -> return i+1

 Kompleksitas : Rata-rata O(n log n), Terburuk O(n^2) (pivot jelek)
 Memori       : O(log n) rekursi | Stabil: TIDAK | In-place: YA
 Praktisnya sangat cepat, jadi dasar std::sort (introsort).

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 05_quick_sort.cpp -o kunci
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
int partitionLomuto(vector<int>& a, int lo, int hi) {
    int pivot = a[hi];
    int i = lo - 1;
    for (int j = lo; j < hi; j++)
        if (a[j] <= pivot) swap(a[++i], a[j]);
    swap(a[i + 1], a[hi]);
    return i + 1;
}
void quickSort(vector<int>& a, int lo, int hi) {
    if (lo >= hi) return;
    int p = partitionLomuto(a, lo, hi);
    quickSort(a, lo, p - 1);
    quickSort(a, p + 1, hi);
}

// ===================== DEKLARASI SOAL =====================
int soal1(vector<int>& a, int lo, int hi);
vector<int> soal2(vector<int> a);
vector<int> soal3(vector<int> a);
int soal4(vector<int> a, int k);
vector<int> soal5(vector<int> a);
vector<int> soal6(vector<int> a, int k);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Tulis fungsi partisi Lomuto sendiri (pivot = a[hi]).
// Return index final pivot. {3,8,1,5,2}, lo=0, hi=4 -> return 1
// dan array menjadi {1,2,3,5,8}
int soal1(vector<int>& a, int lo, int hi) {
    // TODO
    return -1;
}

// SOAL 2 (MUDAH)
// Quick sort ascending lengkap (tulis rekursinya sendiri).
vector<int> soal2(vector<int> a) {
    // TODO
    return a;
}

// SOAL 3 (SEDANG)
// Quick sort DESCENDING.
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// QuickSelect: cari elemen terkecil ke-k (k mulai dari 1) tanpa sort penuh.
// Hanya rekursi ke sisi yang berisi target.
// {7,10,4,3,20,15}, k=3 -> 7
int soal4(vector<int> a, int k) {
    // TODO
    return -1;
}

// SOAL 5 (SULIT)
// Dutch National Flag: array hanya berisi 0,1,2. Urutkan dalam SATU
// kali lewat (O(n)) memakai 3 pointer (low, mid, high). Tanpa sort().
// {2,0,2,1,1,0} -> {0,0,1,1,2,2}
vector<int> soal5(vector<int> a) {
    // TODO
    return a;
}

// SOAL 6 (SULIT)
// Ambil K elemen TERBESAR, urut menurun.
// {7,10,4,3,20,15}, k=3 -> {20,15,10}
// (boleh pakai quickselect + sort bagian kecil)
vector<int> soal6(vector<int> a, int k) {
    // TODO
    return {};
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO QUICK SORT ===\n";
    vector<int> demo = {10, 7, 8, 9, 1, 5};
    cout << "Sebelum: "; tampil(demo);
    quickSort(demo, 0, demo.size() - 1);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    vector<int> t = {3, 8, 1, 5, 2};
    int p = soal1(t, 0, 4);
    cek("Soal 1a (index pivot)", p == 1);
    cek("Soal 1b (isi array)", t == vector<int>({1, 2, 3, 5, 8}));
    cek("Soal 2a", soal2({10, 7, 8, 9, 1, 5}) == vector<int>({1, 5, 7, 8, 9, 10}));
    cek("Soal 2b", soal2({5, 5, 5, 1}) == vector<int>({1, 5, 5, 5}));
    cek("Soal 3a", soal3({10, 7, 8, 9, 1, 5}) == vector<int>({10, 9, 8, 7, 5, 1}));
    cek("Soal 4a", soal4({7, 10, 4, 3, 20, 15}, 3) == 7);
    cek("Soal 4b", soal4({7, 10, 4, 3, 20, 15}, 1) == 3);
    cek("Soal 4c", soal4({7, 10, 4, 3, 20, 15}, 6) == 20);
    cek("Soal 5a", soal5({2, 0, 2, 1, 1, 0}) == vector<int>({0, 0, 1, 1, 2, 2}));
    cek("Soal 5b", soal5({1, 0}) == vector<int>({0, 1}));
    cek("Soal 6a", soal6({7, 10, 4, 3, 20, 15}, 3) == vector<int>({20, 15, 10}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
int soal1(vector<int>& a, int lo, int hi) { return partitionLomuto(a, lo, hi); }
vector<int> soal2(vector<int> a) { quickSort(a, 0, (int)a.size() - 1); return a; }
vector<int> soal3(vector<int> a) {
    quickSort(a, 0, (int)a.size() - 1);
    reverse(a.begin(), a.end());
    return a;
}
int soal4(vector<int> a, int k) {
    int lo = 0, hi = a.size() - 1, target = k - 1;
    while (true) {
        int p = partitionLomuto(a, lo, hi);
        if (p == target) return a[p];
        if (p < target) lo = p + 1; else hi = p - 1;
    }
}
vector<int> soal5(vector<int> a) {
    int low = 0, mid = 0, high = (int)a.size() - 1;
    while (mid <= high) {
        if (a[mid] == 0) swap(a[low++], a[mid++]);
        else if (a[mid] == 1) mid++;
        else swap(a[mid], a[high--]);
    }
    return a;
}
vector<int> soal6(vector<int> a, int k) {
    quickSort(a, 0, (int)a.size() - 1);
    reverse(a.begin(), a.end());
    a.resize(k);
    return a;
}
#endif
