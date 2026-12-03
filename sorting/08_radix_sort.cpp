/*
=====================================================================
 FILE 08 - RADIX SORT (LSD)
=====================================================================
 MATERI
 ------
 Urutkan angka DIGIT demi DIGIT, mulai dari digit paling kanan
 (satuan -> puluhan -> ratusan ...). Setiap tahap memakai sorting
 STABIL (biasanya counting sort 0..9).

 Contoh [170,45,75,90]:
   satuan  : 170 90 45 75
   puluhan : 45 170 75 90
   ratusan : 45 75 90 170

 Digit ke-d dari n :  (n / exp) % 10   dengan exp = 1, 10, 100, ...

 Kompleksitas : O(d * (n + 10)), d = jumlah digit maksimum
 Stabil: YA (syaratnya tiap tahap stabil)

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 08_radix_sort.cpp -o kunci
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
void countingByDigit(vector<int>& a, int exp) {
    int n = a.size();
    vector<int> out(n), cnt(10, 0);
    for (int x : a) cnt[(x / exp) % 10]++;
    for (int i = 1; i < 10; i++) cnt[i] += cnt[i - 1];
    for (int i = n - 1; i >= 0; i--) out[--cnt[(a[i] / exp) % 10]] = a[i];
    a = out;
}
void radixSort(vector<int>& a) {            // hanya bilangan >= 0
    if (a.empty()) return;
    int mx = *max_element(a.begin(), a.end());
    for (long long exp = 1; mx / exp > 0; exp *= 10)
        countingByDigit(a, exp);
}

// ===================== DEKLARASI SOAL =====================
int soal1(int n, int exp);
int soal2(const vector<int>& a);
vector<int> soal3(vector<int> a);
vector<int> soal4(vector<int> a);
vector<string> soal5(vector<string> a);
vector<int> soal6(vector<int> a);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Ambil digit pada posisi exp (1=satuan, 10=puluhan, ...).
// soal1(1234, 1) -> 4 ; soal1(1234, 10) -> 3 ; soal1(1234, 1000) -> 1
int soal1(int n, int exp) {
    // TODO
    return -1;
}

// SOAL 2 (MUDAH)
// Berapa jumlah digit dari angka TERBESAR di array?
// {5,123,45,9999} -> 4
int soal2(const vector<int>& a) {
    // TODO
    return 0;
}

// SOAL 3 (SEDANG)
// Radix sort ascending untuk bilangan positif (tulis sendiri).
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// Radix sort DESCENDING (bilangan positif).
vector<int> soal4(vector<int> a) {
    // TODO
    return a;
}

// SOAL 5 (SULIT)
// Urutkan kode string dengan PANJANG SAMA (huruf kecil) secara leksikografis
// memakai LSD radix sort: proses dari karakter paling kanan ke kiri.
// {"cab","abc","bca","aab"} -> {"aab","abc","bca","cab"}
vector<string> soal5(vector<string> a) {
    // TODO
    return a;
}

// SOAL 6 (SULIT)
// Radix sort yang mendukung NEGATIF.
// Petunjuk: pisahkan negatif & non-negatif, radix sort masing-masing,
// lalu gabungkan (negatif dibalik urutannya setelah di-abs).
// {170,-45,75,-90,802,24,2,66} -> {-90,-45,2,24,66,75,170,802}
vector<int> soal6(vector<int> a) {
    // TODO
    return a;
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO RADIX SORT ===\n";
    vector<int> demo = {170, 45, 75, 90, 802, 24, 2, 66};
    cout << "Sebelum: "; tampil(demo);
    radixSort(demo);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1(1234, 1) == 4);
    cek("Soal 1b", soal1(1234, 10) == 3);
    cek("Soal 1c", soal1(1234, 1000) == 1);
    cek("Soal 1d", soal1(5, 10) == 0);
    cek("Soal 2a", soal2({5, 123, 45, 9999}) == 4);
    cek("Soal 2b", soal2({7, 3}) == 1);
    cek("Soal 3a", soal3({170, 45, 75, 90, 802, 24, 2, 66}) == vector<int>({2, 24, 45, 66, 75, 90, 170, 802}));
    cek("Soal 4a", soal4({170, 45, 75, 90, 802, 24, 2, 66}) == vector<int>({802, 170, 90, 75, 66, 45, 24, 2}));
    cek("Soal 5a", soal5({"cab", "abc", "bca", "aab"}) == vector<string>({"aab", "abc", "bca", "cab"}));
    cek("Soal 6a", soal6({170, -45, 75, -90, 802, 24, 2, 66}) == vector<int>({-90, -45, 2, 24, 66, 75, 170, 802}));
    cek("Soal 6b", soal6({-1, -10, -5}) == vector<int>({-10, -5, -1}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
int soal1(int n, int exp) { return (n / exp) % 10; }
int soal2(const vector<int>& a) {
    int mx = *max_element(a.begin(), a.end()), d = 0;
    while (mx > 0) { d++; mx /= 10; }
    return max(d, 1);
}
vector<int> soal3(vector<int> a) { radixSort(a); return a; }
vector<int> soal4(vector<int> a) { radixSort(a); reverse(a.begin(), a.end()); return a; }
vector<string> soal5(vector<string> a) {
    if (a.empty()) return a;
    int len = a[0].size();
    for (int pos = len - 1; pos >= 0; pos--) {
        vector<int> cnt(27, 0);
        for (auto& s : a) cnt[s[pos] - 'a' + 1]++;
        for (int i = 1; i < 27; i++) cnt[i] += cnt[i - 1];
        vector<string> out(a.size());
        for (int i = 0; i < (int)a.size(); i++) out[cnt[a[i][pos] - 'a']++] = a[i]; // cnt[c] = posisi awal huruf c (maju = stabil)
        a = out;
    }
    return a;
}
vector<int> soal6(vector<int> a) {
    vector<int> neg, pos;
    for (int x : a) { if (x < 0) neg.push_back(-x); else pos.push_back(x); }
    radixSort(neg); radixSort(pos);
    vector<int> r;
    for (int i = (int)neg.size() - 1; i >= 0; i--) r.push_back(-neg[i]);
    for (int x : pos) r.push_back(x);
    return r;
}
#endif
