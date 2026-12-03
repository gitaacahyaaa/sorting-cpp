/*
=====================================================================
 FILE 07 - COUNTING SORT
=====================================================================
 MATERI
 ------
 BUKAN sorting berbasis perbandingan. Hitung dulu berapa kali tiap
 nilai muncul, lalu tulis ulang sesuai urutan nilainya.

 Contoh [4,2,2,8,3,3,1] (nilai 0..8):
   count: idx 1->1, 2->2, 3->2, 4->1, 8->1
   hasil: 1 2 2 3 3 4 8

 Versi STABIL: hitung prefix-sum, lalu isi hasil dari belakang.

 Kompleksitas : O(n + k)  (k = rentang nilai)
 Memori       : O(n + k) | Stabil: YA (versi prefix-sum)
 Cocok bila rentang nilai KECIL (nilai ujian 0-100, umur, dll).

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 07_counting_sort.cpp -o kunci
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
// Untuk nilai 0..maxVal
void countingSort(vector<int>& a, int maxVal) {
    vector<int> cnt(maxVal + 1, 0);
    for (int x : a) cnt[x]++;
    int idx = 0;
    for (int v = 0; v <= maxVal; v++)
        while (cnt[v]-- > 0) a[idx++] = v;
}

// ===================== DEKLARASI SOAL =====================
vector<int> soal1(vector<int> a);
vector<int> soal2(const vector<int>& a, int maxVal);
vector<int> soal3(vector<int> a);
vector<int> soal4(vector<int> a);
int soal5(const vector<int>& a);
vector<string> soal6(vector<pair<string, int>> a);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Array berisi angka 0..9. Urutkan ascending dengan counting sort.
vector<int> soal1(vector<int> a) {
    // TODO
    return a;
}

// SOAL 2 (MUDAH)
// Return array frekuensi: hasil[v] = berapa kali v muncul (v = 0..maxVal).
// {1,2,2,3,3,3}, maxVal=3 -> {0,1,2,3}
vector<int> soal2(const vector<int>& a, int maxVal) {
    // TODO
    return {};
}

// SOAL 3 (SEDANG)
// Counting sort DESCENDING (angka 0..100).
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// Counting sort yang mendukung bilangan NEGATIF.
// Petunjuk: geser semua nilai dengan offset = -minimum.
// {-3,5,-1,0,5,-3} -> {-3,-3,-1,0,5,5}
vector<int> soal4(vector<int> a) {
    // TODO
    return a;
}

// SOAL 5 (SULIT)
// Cari MODUS (nilai paling sering muncul), nilai 0..1000.
// Jika seri, ambil nilai TERKECIL.
// {4,4,1,2,4} -> 4 ; {1,3,3,2,2} -> 2
int soal5(const vector<int>& a) {
    // TODO
    return -1;
}

// SOAL 6 (SULIT)
// Data (nama, nilai 0..100). Urutkan nilai ascending dengan counting sort
// versi STABIL (prefix-sum, isi dari belakang). Return daftar nama.
// {A,3},{B,1},{C,3},{D,1} -> B D A C
vector<string> soal6(vector<pair<string, int>> a) {
    // TODO
    return {};
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO COUNTING SORT ===\n";
    vector<int> demo = {4, 2, 2, 8, 3, 3, 1};
    cout << "Sebelum: "; tampil(demo);
    countingSort(demo, 8);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1({4, 2, 2, 8, 3, 3, 1}) == vector<int>({1, 2, 2, 3, 3, 4, 8}));
    cek("Soal 2a", soal2({1, 2, 2, 3, 3, 3}, 3) == vector<int>({0, 1, 2, 3}));
    cek("Soal 2b", soal2({}, 2) == vector<int>({0, 0, 0}));
    cek("Soal 3a", soal3({50, 90, 70, 90, 0}) == vector<int>({90, 90, 70, 50, 0}));
    cek("Soal 4a", soal4({-3, 5, -1, 0, 5, -3}) == vector<int>({-3, -3, -1, 0, 5, 5}));
    cek("Soal 4b", soal4({-1, -2, -3}) == vector<int>({-3, -2, -1}));
    cek("Soal 5a", soal5({4, 4, 1, 2, 4}) == 4);
    cek("Soal 5b", soal5({1, 3, 3, 2, 2}) == 2);
    cek("Soal 6a", soal6({{"A", 3}, {"B", 1}, {"C", 3}, {"D", 1}}) == vector<string>({"B", "D", "A", "C"}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
vector<int> soal1(vector<int> a) { countingSort(a, 9); return a; }
vector<int> soal2(const vector<int>& a, int maxVal) {
    vector<int> c(maxVal + 1, 0);
    for (int x : a) c[x]++;
    return c;
}
vector<int> soal3(vector<int> a) {
    vector<int> c(101, 0);
    for (int x : a) c[x]++;
    int idx = 0;
    for (int v = 100; v >= 0; v--) while (c[v]-- > 0) a[idx++] = v;
    return a;
}
vector<int> soal4(vector<int> a) {
    if (a.empty()) return a;
    int mn = *min_element(a.begin(), a.end());
    int mx = *max_element(a.begin(), a.end());
    vector<int> c(mx - mn + 1, 0);
    for (int x : a) c[x - mn]++;
    int idx = 0;
    for (int v = 0; v < (int)c.size(); v++) while (c[v]-- > 0) a[idx++] = v + mn;
    return a;
}
int soal5(const vector<int>& a) {
    vector<int> c(1001, 0);
    for (int x : a) c[x]++;
    int best = 0;
    for (int v = 1; v <= 1000; v++) if (c[v] > c[best]) best = v;
    return best;
}
vector<string> soal6(vector<pair<string, int>> a) {
    vector<int> c(101, 0);
    for (auto& p : a) c[p.second]++;
    for (int v = 1; v <= 100; v++) c[v] += c[v - 1];       // prefix sum
    vector<string> r(a.size());
    for (int i = (int)a.size() - 1; i >= 0; i--)            // dari belakang = stabil
        r[--c[a[i].second]] = a[i].first;
    return r;
}
#endif
