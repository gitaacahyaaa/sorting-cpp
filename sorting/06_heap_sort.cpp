/*
=====================================================================
 FILE 06 - HEAP SORT
=====================================================================
 MATERI
 ------
 HEAP = pohon biner lengkap yang disimpan di array.
   Max-heap : parent >= anak-anaknya
   Untuk index i :  anak kiri = 2i+1 , anak kanan = 2i+2 , parent = (i-1)/2

 Langkah Heap Sort:
   1. Ubah array jadi MAX-HEAP (heapify dari node non-daun terakhir)
   2. Tukar a[0] (terbesar) dengan elemen terakhir, perkecil heap
   3. Heapify lagi dari akar; ulangi sampai selesai

 Kompleksitas : SELALU O(n log n) | Memori O(1)
 Stabil: TIDAK | In-place: YA

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 06_heap_sort.cpp -o kunci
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
// Tenggelamkan a[i] sampai posisi benar (heap berukuran n)
void heapify(vector<int>& a, int n, int i) {
    int largest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[largest]) largest = l;
    if (r < n && a[r] > a[largest]) largest = r;
    if (largest != i) {
        swap(a[i], a[largest]);
        heapify(a, n, largest);
    }
}
void heapSort(vector<int>& a) {
    int n = a.size();
    for (int i = n / 2 - 1; i >= 0; i--) heapify(a, n, i);   // bangun heap
    for (int i = n - 1; i > 0; i--) {
        swap(a[0], a[i]);
        heapify(a, i, 0);
    }
}

// ===================== DEKLARASI SOAL =====================
void soal1(vector<int>& a, int n, int i);
vector<int> soal2(vector<int> a);
vector<int> soal3(vector<int> a);
bool soal4(const vector<int>& a);
int soal5(vector<int> a, int k);
vector<int> soal6(vector<int> a, int k);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Tulis fungsi heapify (max-heap) sendiri.
// {1,9,5,3,4}, n=5, i=0 -> {9,4,5,3,1}
void soal1(vector<int>& a, int n, int i) {
    // TODO
}

// SOAL 2 (MUDAH)
// Heap sort ascending lengkap (tulis sendiri).
vector<int> soal2(vector<int> a) {
    // TODO
    return a;
}

// SOAL 3 (SEDANG)
// Heap sort DESCENDING (petunjuk: pakai MIN-heap).
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// Cek apakah array sudah berbentuk MAX-HEAP.
// {9,4,5,3,1} -> true ; {1,2,3} -> false
bool soal4(const vector<int>& a) {
    // TODO
    return false;
}

// SOAL 5 (SULIT)
// Elemen terbesar ke-k memakai priority_queue MIN-heap berukuran k.
// {3,2,1,5,6,4}, k=2 -> 5
int soal5(vector<int> a, int k) {
    // TODO
    return -1;
}

// SOAL 6 (SULIT)
// Array "hampir urut": tiap elemen paling jauh k posisi dari posisi
// akhirnya. Urutkan dengan priority_queue ukuran k+1 -> O(n log k).
// {6,5,3,2,8,10,9}, k=3 -> {2,3,5,6,8,9,10}
vector<int> soal6(vector<int> a, int k) {
    // TODO
    return a;
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO HEAP SORT ===\n";
    vector<int> demo = {12, 11, 13, 5, 6, 7};
    cout << "Sebelum: "; tampil(demo);
    heapSort(demo);
    cout << "Sesudah: "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    vector<int> t = {1, 9, 5, 3, 4};
    soal1(t, 5, 0);
    cek("Soal 1a", t == vector<int>({9, 4, 5, 3, 1}));
    cek("Soal 2a", soal2({12, 11, 13, 5, 6, 7}) == vector<int>({5, 6, 7, 11, 12, 13}));
    cek("Soal 2b", soal2({2, 1}) == vector<int>({1, 2}));
    cek("Soal 3a", soal3({12, 11, 13, 5, 6, 7}) == vector<int>({13, 12, 11, 7, 6, 5}));
    cek("Soal 4a", soal4({9, 4, 5, 3, 1}) == true);
    cek("Soal 4b", soal4({1, 2, 3}) == false);
    cek("Soal 4c", soal4({}) == true);
    cek("Soal 5a", soal5({3, 2, 1, 5, 6, 4}, 2) == 5);
    cek("Soal 5b", soal5({3, 2, 1, 5, 6, 4}, 6) == 1);
    cek("Soal 6a", soal6({6, 5, 3, 2, 8, 10, 9}, 3) == vector<int>({2, 3, 5, 6, 8, 9, 10}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
void soal1(vector<int>& a, int n, int i) { heapify(a, n, i); }
vector<int> soal2(vector<int> a) { heapSort(a); return a; }
vector<int> soal3(vector<int> a) {
    priority_queue<int> pq(a.begin(), a.end());   // max-heap
    vector<int> r;
    while (!pq.empty()) { r.push_back(pq.top()); pq.pop(); }
    return r;                                      // sudah descending
}
bool soal4(const vector<int>& a) {
    int n = a.size();
    for (int i = 0; i < n; i++) {
        int l = 2 * i + 1, r = 2 * i + 2;
        if (l < n && a[l] > a[i]) return false;
        if (r < n && a[r] > a[i]) return false;
    }
    return true;
}
int soal5(vector<int> a, int k) {
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int x : a) { pq.push(x); if ((int)pq.size() > k) pq.pop(); }
    return pq.top();
}
vector<int> soal6(vector<int> a, int k) {
    priority_queue<int, vector<int>, greater<int>> pq;
    vector<int> r;
    for (int x : a) {
        pq.push(x);
        if ((int)pq.size() > k) { r.push_back(pq.top()); pq.pop(); }
    }
    while (!pq.empty()) { r.push_back(pq.top()); pq.pop(); }
    return r;
}
#endif
