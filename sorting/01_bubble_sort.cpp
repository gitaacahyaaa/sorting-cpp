/*
=====================================================================
 FILE 01 - BUBBLE SORT
=====================================================================
 MATERI
 ------
 Bubble sort membandingkan 2 elemen bersebelahan, kalau urutannya
 salah maka ditukar. Elemen terbesar "mengapung" ke ujung kanan
 di setiap putaran (pass).

 Contoh [5,1,4,2]:
   pass 1: 1 4 2 5   (5 sudah di tempatnya)
   pass 2: 1 2 4 5
   pass 3: 1 2 4 5   (tidak ada swap -> selesai)

 Kompleksitas : Terburuk/Rata-rata O(n^2), Terbaik O(n) (dengan flag)
 Memori       : O(1)  | Stabil: YA | In-place: YA

 CARA PAKAI
 ----------
 1. Baca materi & contoh, jalankan dulu (Ctrl+Shift+B di VS Code).
 2. Kerjakan soal1..soal6 di bagian "AREA SOAL".
 3. Jalankan lagi, lihat berapa test yang [LULUS].
 4. Mau lihat kunci jawaban? Compile dengan:  -DKUNCI_JAWABAN
      g++ -std=c++17 -DKUNCI_JAWABAN 01_bubble_sort.cpp -o kunci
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
void bubbleSort(vector<int>& a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;   // optimasi: sudah terurut
    }
}

// ===================== DEKLARASI SOAL =====================
vector<int> soal1(vector<int> a);
vector<int> soal2(vector<int> a);
int soal3(vector<int> a);
int soal4(vector<int> a);
vector<string> soal5(vector<string> a);
int soal6(vector<int> a, int k);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Urutkan array dari KECIL ke BESAR memakai bubble sort. Return hasilnya.
vector<int> soal1(vector<int> a) {
    // TODO: tulis kodemu di sini
    return a;
}

// SOAL 2 (MUDAH)
// Urutkan dari BESAR ke KECIL (descending) memakai bubble sort.
vector<int> soal2(vector<int> a) {
    // TODO
    return a;
}

// SOAL 3 (SEDANG)
// Hitung berapa kali operasi swap terjadi selama bubble sort ascending.
// Contoh {3,2,1} -> 3 swap.
int soal3(vector<int> a) {
    // TODO
    return 0;
}

// SOAL 4 (SEDANG)
// Bubble sort dengan flag "swapped". Return jumlah pass (putaran luar)
// yang dijalankan sampai berhenti (maksimal n-1 pass).
// {1,2,3} -> 1 pass (langsung ketahuan sudah urut)
int soal4(vector<int> a) {
    // TODO
    return 0;
}

// SOAL 5 (SULIT)
// Urutkan string berdasarkan PANJANG (pendek -> panjang) memakai bubble sort.
// Karena bubble sort stabil, kata dengan panjang sama harus tetap urutan awal.
vector<string> soal5(vector<string> a) {
    // TODO
    return a;
}

// SOAL 6 (SULIT)
// Cari elemen terbesar ke-k TANPA mengurutkan penuh:
// jalankan bubble sort hanya sebanyak k pass, lalu ambil hasilnya.
// {5,1,4,2,8}, k=2 -> 5
int soal6(vector<int> a, int k) {
    // TODO
    return 0;
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO BUBBLE SORT ===\n";
    vector<int> demo = {5, 1, 4, 2, 8};
    cout << "Sebelum: "; tampil(demo);
    bubbleSort(demo);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1({5, 1, 4, 2, 8}) == vector<int>({1, 2, 4, 5, 8}));
    cek("Soal 1b", soal1({3, 3, 1}) == vector<int>({1, 3, 3}));
    cek("Soal 2a", soal2({5, 1, 4, 2, 8}) == vector<int>({8, 5, 4, 2, 1}));
    cek("Soal 2b", soal2({}) == vector<int>({}));
    cek("Soal 3a", soal3({3, 2, 1}) == 3);
    cek("Soal 3b", soal3({1, 2, 3}) == 0);
    cek("Soal 3c", soal3({2, 1, 4, 3}) == 2);
    cek("Soal 4a", soal4({1, 2, 3}) == 1);
    cek("Soal 4b", soal4({3, 2, 1}) == 2);
    cek("Soal 4c", soal4({2, 1, 3, 4, 5}) == 2);
    cek("Soal 5a", soal5({"ccc", "a", "bb", "dd"}) == vector<string>({"a", "bb", "dd", "ccc"}));
    cek("Soal 6a", soal6({5, 1, 4, 2, 8}, 2) == 5);
    cek("Soal 6b", soal6({5, 1, 4, 2, 8}, 1) == 8);

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
vector<int> soal1(vector<int> a) { bubbleSort(a); return a; }
vector<int> soal2(vector<int> a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] < a[j + 1]) swap(a[j], a[j + 1]);
    return a;
}
int soal3(vector<int> a) {
    int n = a.size(), cnt = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { swap(a[j], a[j + 1]); cnt++; }
    return cnt;
}
int soal4(vector<int> a) {
    int n = a.size(), pass = 0;
    for (int i = 0; i < n - 1; i++) {
        pass++;
        bool sw = false;
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { swap(a[j], a[j + 1]); sw = true; }
        if (!sw) break;
    }
    return pass;
}
vector<string> soal5(vector<string> a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j].size() > a[j + 1].size()) swap(a[j], a[j + 1]);
    return a;
}
int soal6(vector<int> a, int k) {
    int n = a.size();
    for (int i = 0; i < k; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) swap(a[j], a[j + 1]);
    return a[n - k];
}
#endif
