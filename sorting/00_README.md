# 📚 Belajar Sorting C++ (VS Code)

Tiap file = **materi + contoh kode + 6 soal (2 mudah, 2 sedang, 2 sulit) + auto-test**.

| File | Topik | Kompleksitas | Stabil |
|------|-------|--------------|--------|
| 01_bubble_sort.cpp | Bubble Sort | O(n²) | ✅ |
| 02_selection_sort.cpp | Selection Sort | O(n²) | ❌ |
| 03_insertion_sort.cpp | Insertion Sort | O(n²) / O(n) terbaik | ✅ |
| 04_merge_sort.cpp | Merge Sort | O(n log n) | ✅ |
| 05_quick_sort.cpp | Quick Sort | O(n log n) rata-rata | ❌ |
| 06_heap_sort.cpp | Heap Sort | O(n log n) | ❌ |
| 07_counting_sort.cpp | Counting Sort | O(n + k) | ✅ |
| 08_radix_sort.cpp | Radix Sort | O(d·(n+10)) | ✅ |
| 09_shell_sort.cpp | Shell Sort | ~O(n^1.5) | ❌ |
| 10_std_sort_stl.cpp | std::sort, stable_sort, comparator | O(n log n) | – |

## Urutan belajar yang disarankan
01 → 02 → 03 (dasar, O(n²)) → 04 → 05 → 06 (O(n log n)) → 07 → 08 (non-perbandingan) → 09 → 10

## Cara menjalankan
**Di VS Code:** buka folder ini, buka file `.cpp`, tekan `Ctrl+Shift+B` (build) lalu jalankan
`.\out\nama_file` (Windows) atau `./out/nama_file` (Mac/Linux). Lihat `.vscode/tasks.json`.

**Via terminal:**
```
g++ -std=c++17 01_bubble_sort.cpp -o 01 && ./01
```

## Alur belajar tiap file
1. Baca komentar **MATERI** di atas file.
2. Jalankan sekali → lihat **DEMO**.
3. Kerjakan soal di **AREA SOAL** (ganti bagian `// TODO`).
4. Jalankan → cek `[LULUS]` / `[GAGAL]`.
5. Mentok? Lihat kunci jawaban dengan flag `-DKUNCI_JAWABAN`:
```
g++ -std=c++17 -DKUNCI_JAWABAN 01_bubble_sort.cpp -o kunci && ./kunci
```
(kunci ada di bagian paling bawah file, di dalam `#ifdef KUNCI_JAWABAN`.)

## Tips
- Coba tulis dulu di kertas / simulasi manual sebelum ngoding.
- Tambah test sendiri di `main()` pakai `cek("nama", kondisi);`.
- Coba jalankan dengan debugger (F5) dan lihat isi array tiap langkah.
