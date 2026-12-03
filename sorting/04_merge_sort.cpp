/*
=====================================================================
 FILE 04 - MERGE SORT
=====================================================================
 MATERI
 ------
 Strategi DIVIDE & CONQUER:
   1. BAGI array jadi dua bagian (kiri & kanan)
   2. URUTKAN masing-masing secara rekursif
   3. GABUNGKAN (merge) dua bagian terurut jadi satu

 Contoh [38,27,43,3]:
   [38,27] [43,3]  ->  [27,38] [3,43]  ->  [3,27,38,43]

 Kompleksitas : SELALU O(n log n)
 Memori       : O(n) (butuh array bantu)
 Stabil: YA | Cocok untuk data besar & linked list

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 04_merge_sort.cpp -o kunci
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
void merge(vector<int>& a, int l, int m, int r) {
    vector<int> L(a.begin() + l, a.begin() + m + 1);
    vector<int> R(a.begin() + m + 1, a.begin() + r + 1);
    int i = 0, j = 0, k = l;
    while (i < (int)L.size() && j < (int)R.size())
        a[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < (int)L.size()) a[k++] = L[i++];
    while (j < (int)R.size()) a[k++] = R[j++];
}
void mergeSort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

// ===================== DEKLARASI SOAL =====================
vector<int> soal1(vector<int> a, vector<int> b);
vector<int> soal2(vector<int> a);
vector<int> soal3(vector<int> a);
vector<int> soal4(vector<int> a);
long long soal5(vector<int> a);
vector<int> soal6(vector<vector<int>> lists);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Gabungkan dua array yang SUDAH terurut ascending jadi satu array terurut.
// {1,3,5} + {2,4,6} -> {1,2,3,4,5,6}
vector<int> soal1(vector<int> a, vector<int> b) {
    // TODO (teknik dua pointer)
    return {};
}

// SOAL 2 (MUDAH)
// Tulis merge sort lengkap (ascending) dengan rekursi sendiri.
vector<int> soal2(vector<int> a) {
    // TODO
    return a;
}

// SOAL 3 (SEDANG)
// Merge sort DESCENDING.
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// Urutkan lalu HAPUS duplikat. {4,2,4,1,2} -> {1,2,4}
vector<int> soal4(vector<int> a) {
    // TODO
    return a;
}

// SOAL 5 (SULIT)
// Hitung jumlah INVERSI: pasangan (i<j) dengan a[i] > a[j].
// Gunakan merge sort agar O(n log n).
// {2,4,1,3,5} -> 3 ; {5,4,3,2,1} -> 10
// Petunjuk: saat mengambil elemen dari kanan, tambahkan
//           (jumlah elemen tersisa di kiri) ke hitungan.
long long soal5(vector<int> a) {
    // TODO
    return 0;
}

// SOAL 6 (SULIT)
// Gabungkan K array terurut jadi satu array terurut.
// {{1,4},{2,5},{0,9}} -> {0,1,2,4,5,9}
vector<int> soal6(vector<vector<int>> lists) {
    // TODO
    return {};
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO MERGE SORT ===\n";
    vector<int> demo = {38, 27, 43, 3, 9, 82, 10};
    cout << "Sebelum: "; tampil(demo);
    mergeSort(demo, 0, demo.size() - 1);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1({1, 3, 5}, {2, 4, 6}) == vector<int>({1, 2, 3, 4, 5, 6}));
    cek("Soal 1b", soal1({}, {1, 2}) == vector<int>({1, 2}));
    cek("Soal 1c", soal1({1, 1}, {1}) == vector<int>({1, 1, 1}));
    cek("Soal 2a", soal2({38, 27, 43, 3, 9}) == vector<int>({3, 9, 27, 38, 43}));
    cek("Soal 2b", soal2({1}) == vector<int>({1}));
    cek("Soal 3a", soal3({38, 27, 43, 3, 9}) == vector<int>({43, 38, 27, 9, 3}));
    cek("Soal 4a", soal4({4, 2, 4, 1, 2}) == vector<int>({1, 2, 4}));
    cek("Soal 5a", soal5({2, 4, 1, 3, 5}) == 3);
    cek("Soal 5b", soal5({5, 4, 3, 2, 1}) == 10);
    cek("Soal 5c", soal5({1, 2, 3}) == 0);
    cek("Soal 6a", soal6({{1, 4}, {2, 5}, {0, 9}}) == vector<int>({0, 1, 2, 4, 5, 9}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
vector<int> soal1(vector<int> a, vector<int> b) {
    vector<int> r;
    size_t i = 0, j = 0;
    while (i < a.size() && j < b.size()) r.push_back(a[i] <= b[j] ? a[i++] : b[j++]);
    while (i < a.size()) r.push_back(a[i++]);
    while (j < b.size()) r.push_back(b[j++]);
    return r;
}
static vector<int> ms(vector<int> a) {
    if (a.size() <= 1) return a;
    int m = a.size() / 2;
    return soal1(ms(vector<int>(a.begin(), a.begin() + m)),
                 ms(vector<int>(a.begin() + m, a.end())));
}
vector<int> soal2(vector<int> a) { return ms(a); }
vector<int> soal3(vector<int> a) {
    a = ms(a);
    reverse(a.begin(), a.end());
    return a;
}
vector<int> soal4(vector<int> a) {
    a = ms(a);
    a.erase(unique(a.begin(), a.end()), a.end());
    return a;
}
static long long cntInv(vector<int>& a, int l, int r) {
    if (l >= r) return 0;
    int m = (l + r) / 2;
    long long c = cntInv(a, l, m) + cntInv(a, m + 1, r);
    vector<int> L(a.begin() + l, a.begin() + m + 1), R(a.begin() + m + 1, a.begin() + r + 1);
    size_t i = 0, j = 0; int k = l;
    while (i < L.size() && j < R.size()) {
        if (L[i] <= R[j]) a[k++] = L[i++];
        else { a[k++] = R[j++]; c += L.size() - i; }
    }
    while (i < L.size()) a[k++] = L[i++];
    while (j < R.size()) a[k++] = R[j++];
    return c;
}
long long soal5(vector<int> a) { return cntInv(a, 0, (int)a.size() - 1); }
vector<int> soal6(vector<vector<int>> lists) {
    vector<int> r;
    for (auto& l : lists) r = soal1(r, l);
    return r;
}
#endif
