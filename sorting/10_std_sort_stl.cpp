/*
=====================================================================
 FILE 10 - SORTING DI C++ (STL): sort, stable_sort, comparator
=====================================================================
 MATERI
 ------
 Di lomba/kerjaan nyata biasanya pakai fungsi bawaan <algorithm>:

   sort(a.begin(), a.end());                    // ascending
   sort(a.begin(), a.end(), greater<int>());    // descending
   sort(a.begin(), a.end(), [](int x, int y){ return x > y; });  // lambda
   stable_sort(...)                             // menjaga urutan awal
   sort(a.rbegin(), a.rend());                  // trik descending

 COMPARATOR: fungsi cmp(x, y) return TRUE jika x harus berada SEBELUM y.
   - harus "strict": cmp(x,x) = false (jangan pakai <= atau >=)
   - sort kriteria ganda: bandingkan kriteria 1; kalau sama, kriteria 2

   struct Mhs { string nama; int nilai; };
   sort(v.begin(), v.end(), [](const Mhs& a, const Mhs& b){
       if (a.nilai != b.nilai) return a.nilai > b.nilai;  // nilai besar dulu
       return a.nama < b.nama;                            // lalu nama A-Z
   });

 Kompleksitas: sort O(n log n) (introsort) | stable_sort O(n log n)

 Kunci jawaban: g++ -std=c++17 -DKUNCI_JAWABAN 10_std_sort_stl.cpp -o kunci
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

struct Mhs { string nama; int nilai; };

// ===================== DEKLARASI SOAL =====================
vector<int> soal1(vector<int> a);
vector<int> soal2(vector<int> a);
vector<int> soal3(vector<int> a);
vector<string> soal4(vector<pair<string, int>> a);
vector<string> soal5(vector<string> a);
vector<string> soal6(vector<Mhs> a);
vector<int> soal7(vector<int> a);

#ifndef KUNCI_JAWABAN
// ======================= AREA SOAL =======================

// SOAL 1 (MUDAH)
// Urutkan ascending dengan std::sort.
vector<int> soal1(vector<int> a) {
    // TODO
    return a;
}

// SOAL 2 (MUDAH)
// Urutkan descending dengan std::sort + greater<int>() (atau lambda).
vector<int> soal2(vector<int> a) {
    // TODO
    return a;
}

// SOAL 3 (SEDANG)
// Urutkan berdasarkan NILAI MUTLAK (ascending). Dijamin |x| unik.
// {-5,3,-1,4} -> {-1,3,4,-5}
vector<int> soal3(vector<int> a) {
    // TODO
    return a;
}

// SOAL 4 (SEDANG)
// Pair (nama, angka). Urutkan angka DESC; jika angka sama, nama ASC.
// Return daftar nama. {a,2},{b,3},{c,2} -> b a c
vector<string> soal4(vector<pair<string, int>> a) {
    // TODO
    return {};
}

// SOAL 5 (SULIT)
// Urutkan string berdasarkan panjang ASC, urutan awal dijaga
// (pakai stable_sort). {"bb","a","cc","d"} -> {"a","d","bb","cc"}
vector<string> soal5(vector<string> a) {
    // TODO
    return a;
}

// SOAL 6 (SULIT)
// Urutkan Mhs: nilai DESC, jika sama nama ASC. Return daftar nama.
vector<string> soal6(vector<Mhs> a) {
    // TODO
    return {};
}

// SOAL 7 (BONUS SULIT)
// Bilangan GENAP tampil lebih dulu (ascending), lalu ganjil (ascending).
// {5,2,8,1,4,3} -> {2,4,8,1,3,5}
vector<int> soal7(vector<int> a) {
    // TODO
    return a;
}
#endif

// ======================= TEST & MAIN =======================
int main() {
    cout << "=== DEMO STD::SORT ===\n";
    vector<int> demo = {9, 3, 7, 1, 5};
    cout << "Sebelum        : "; tampil(demo);
    sort(demo.begin(), demo.end());
    cout << "Ascending      : "; tampil(demo);
    sort(demo.begin(), demo.end(), greater<int>());
    cout << "Descending     : "; tampil(demo);
    cout << "\n=== TEST SOAL ===\n";

    cek("Soal 1a", soal1({9, 3, 7, 1, 5}) == vector<int>({1, 3, 5, 7, 9}));
    cek("Soal 2a", soal2({9, 3, 7, 1, 5}) == vector<int>({9, 7, 5, 3, 1}));
    cek("Soal 3a", soal3({-5, 3, -1, 4}) == vector<int>({-1, 3, 4, -5}));
    cek("Soal 4a", soal4({{"a", 2}, {"b", 3}, {"c", 2}}) == vector<string>({"b", "a", "c"}));
    cek("Soal 4b", soal4({{"z", 1}, {"y", 1}, {"x", 1}}) == vector<string>({"x", "y", "z"}));
    cek("Soal 5a", soal5({"bb", "a", "cc", "d"}) == vector<string>({"a", "d", "bb", "cc"}));
    cek("Soal 6a", soal6({{"Budi", 80}, {"Ani", 90}, {"Cici", 80}, {"Dedi", 90}}) ==
                   vector<string>({"Ani", "Dedi", "Budi", "Cici"}));
    cek("Soal 7a", soal7({5, 2, 8, 1, 4, 3}) == vector<int>({2, 4, 8, 1, 3, 5}));
    cek("Soal 7b", soal7({3, 1, 2}) == vector<int>({2, 1, 3}));

    cout << "\nHasil: " << lulus << "/" << total << " test lulus\n";
    return 0;
}

#ifdef KUNCI_JAWABAN
// ===================== KUNCI JAWABAN =====================
vector<int> soal1(vector<int> a) { sort(a.begin(), a.end()); return a; }
vector<int> soal2(vector<int> a) { sort(a.begin(), a.end(), greater<int>()); return a; }
vector<int> soal3(vector<int> a) {
    sort(a.begin(), a.end(), [](int x, int y) { return abs(x) < abs(y); });
    return a;
}
vector<string> soal4(vector<pair<string, int>> a) {
    sort(a.begin(), a.end(), [](const auto& x, const auto& y) {
        if (x.second != y.second) return x.second > y.second;
        return x.first < y.first;
    });
    vector<string> r;
    for (auto& p : a) r.push_back(p.first);
    return r;
}
vector<string> soal5(vector<string> a) {
    stable_sort(a.begin(), a.end(), [](const string& x, const string& y) { return x.size() < y.size(); });
    return a;
}
vector<string> soal6(vector<Mhs> a) {
    sort(a.begin(), a.end(), [](const Mhs& x, const Mhs& y) {
        if (x.nilai != y.nilai) return x.nilai > y.nilai;
        return x.nama < y.nama;
    });
    vector<string> r;
    for (auto& m : a) r.push_back(m.nama);
    return r;
}
vector<int> soal7(vector<int> a) {
    sort(a.begin(), a.end(), [](int x, int y) {
        bool ex = x % 2 == 0, ey = y % 2 == 0;
        if (ex != ey) return ex;      // genap dulu
        return x < y;
    });
    return a;
}
#endif
