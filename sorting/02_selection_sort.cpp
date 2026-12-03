/*
=====================================================================
 FILE 02 - SELECTION SORT
=====================================================================
 MATERI
 ------
 Setiap putaran, CARI elemen terkecil dari bagian yang belum urut,
 lalu TUKAR ke posisi paling depan bagian tersebut.

 Contoh [64,25,12,22]:
   i=0 -> min=12  -> 12 25 64 22
   i=1 -> min=22  -> 12 22 64 25
   i=2 -> min=25  -> 12 22 25 64

 Kompleksitas : SELALU O(n^2) (tidak peduli kondisi data)
 Jumlah swap  : maksimal n-1 (sedikit! bagus kalau swap mahal)
 Stabil: TIDAK | In-place: YA

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 02_selection_sort.cpp -o kunci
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
void selectionSort(vector<int>& a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[minIdx]) minIdx = j;
        swap(a[i], a[minIdx]);
    }
}

// ===================== DEKLARASI SOAL =====================
vector<int> soal1(vector<int> a);
int soal2(const vector<int>& a, int start);
vector<int> soal3(vector<int> a);
int soal4(vector<int> a);
vector<string> soal5(vector<pair<string, int>> a);
vector<int> soal6(vector<int> a);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Urutkan ascending memakai selection sort.
vector<int> soal1(vector<int> a) {
    // TODO
    return a;
}

// SOAL 2 (MUDAH)
// Return INDEX elemen terkecil dari posisi 'start' sampai akhir array.
// {5,3,9,1}, start=0 -> 3 (karena a[3]=1)
int soal2(const vector<int>& a, int start) {
    // TODO
    return -1;
}

// SOAL 3 (SEDANG)
// Urutkan DESCENDING: setiap putaran pilih elemen TERBESAR.
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// Hitung jumlah swap pada selection sort ascending.
// Lakukan swap HANYA kalau minIdx != i.
// {3,1,2} -> 2 swap, {1,2,3} -> 0 swap
int soal4(vector<int> a) {
    // TODO
    return 0;
}

// SOAL 5 (SULIT)
// Ada data (nama, nilai). Urutkan berdasarkan nilai ascending memakai
// selection sort, lalu return daftar NAMA-nya saja (nilai dijamin unik).
vector<string> soal5(vector<pair<string, int>> a) {
    // TODO
    return {};
}

// SOAL 6 (SULIT)
// Urutkan HANYA bilangan genap secara ascending, bilangan ganjil
// tetap berada di posisi semula.
// {5,4,3,2,1,8} -> {5,2,3,4,1,8}
vector<int> soal6(vector<int> a) {
    // TODO
    return a;
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO SELECTION SORT ===\n";
    vector<int> demo = {64, 25, 12, 22, 11};
    cout << "Sebelum: "; tampil(demo);
    selectionSort(demo);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1({64, 25, 12, 22, 11}) == vector<int>({11, 12, 22, 25, 64}));
    cek("Soal 1b", soal1({2, 2, 1}) == vector<int>({1, 2, 2}));
    cek("Soal 2a", soal2({5, 3, 9, 1}, 0) == 3);
    cek("Soal 2b", soal2({5, 3, 9, 1}, 1) == 3);
    cek("Soal 2c", soal2({5, 3, 9, 1}, 0 + 0) == 3);
    cek("Soal 2d", soal2({7, 2, 9, 4}, 2) == 3);
    cek("Soal 3a", soal3({4, 9, 1, 7}) == vector<int>({9, 7, 4, 1}));
    cek("Soal 4a", soal4({3, 1, 2}) == 2);
    cek("Soal 4b", soal4({1, 2, 3}) == 0);
    cek("Soal 5a", soal5({{"a", 3}, {"b", 1}, {"c", 2}}) == vector<string>({"b", "c", "a"}));
    cek("Soal 6a", soal6({5, 4, 3, 2, 1, 8}) == vector<int>({5, 2, 3, 4, 1, 8}));
    cek("Soal 6b", soal6({1, 3, 5}) == vector<int>({1, 3, 5}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
vector<int> soal1(vector<int> a) { selectionSort(a); return a; }
int soal2(const vector<int>& a, int start) {
    int m = start;
    for (int j = start + 1; j < (int)a.size(); j++)
        if (a[j] < a[m]) m = j;
    return m;
}
vector<int> soal3(vector<int> a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int mx = i;
        for (int j = i + 1; j < n; j++) if (a[j] > a[mx]) mx = j;
        swap(a[i], a[mx]);
    }
    return a;
}
int soal4(vector<int> a) {
    int n = a.size(), cnt = 0;
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++) if (a[j] < a[m]) m = j;
        if (m != i) { swap(a[i], a[m]); cnt++; }
    }
    return cnt;
}
vector<string> soal5(vector<pair<string, int>> a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++) if (a[j].second < a[m].second) m = j;
        swap(a[i], a[m]);
    }
    vector<string> r;
    for (auto& p : a) r.push_back(p.first);
    return r;
}
vector<int> soal6(vector<int> a) {
    vector<int> idx, ev;
    for (int i = 0; i < (int)a.size(); i++)
        if (a[i] % 2 == 0) { idx.push_back(i); ev.push_back(a[i]); }
    selectionSort(ev);
    for (int k = 0; k < (int)idx.size(); k++) a[idx[k]] = ev[k];
    return a;
}
#endif
