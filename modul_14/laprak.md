<div align="center">

# **Laporan Praktikum Modul 14 - Graph**

Akhmad Noval Annur - 109082500100 - S1IF-13-04

</div>

## Dasar Teori

### A. Graph

Graph adalah himpunan tidak kosong dari node (vertex) dan garis penghubung
(edge). Contoh sederhananya adalah tempat kost dan Common Lab sebagai node,
sedangkan jalan yang menghubungkan keduanya sebagai edge [1]. Dua node disebut
bertetangga jika dihubungkan langsung oleh sebuah edge.

### B. Jenis Graph

Pada graph berarah (directed graph), edge memiliki arah. Jika node A terhubung
ke node B, belum tentu node B terhubung ke node A. Pada graph tidak berarah
(undirected graph), hubungan berlaku dua arah, sehingga A dan B saling
bertetangga. Edge juga dapat diberi bobot, misalnya jarak atau biaya.

### C. Topological Sort

Topological sort mengubah urutan parsial menjadi urutan linear pada graph
berarah. Contohnya adalah mata kuliah yang memiliki prasyarat. Prosesnya memilih
node yang tidak memiliki predecessor, memindahkannya ke list hasil, lalu
mengulangi langkah tersebut sampai semua node habis. Satu urutan parsial dapat
menghasilkan lebih dari satu urutan linear [1].

### D. Representasi Graph dengan Multilist

Graph dapat direpresentasikan dengan array dua dimensi atau multi linked list.
Praktikum ini menggunakan multilist karena ukurannya dinamis. List induk
menyimpan semua node, sedangkan setiap node memiliki list edge. Elemen edge
tidak menyimpan salinan data, tetapi pointer ke node tetangganya.

### E. Breadth First Search (BFS)

BFS menelusuri graph per tingkat, dimulai dari node awal, kemudian semua
tetangganya, lalu tingkat berikutnya. Algoritma ini menggunakan queue. Setiap
node diberi tanda `visited` agar tidak dikunjungi lebih dari satu kali.

### F. Depth First Search (DFS)

DFS menelusuri satu cabang sampai ujung sebelum kembali dan melanjutkan ke
cabang lain. DFS dapat dibuat dengan stack atau rekursi. Dengan representasi
list ketetanggaan, waktu penelusuran BFS dan DFS adalah `O(V + E)`, dengan `V`
jumlah node dan `E` jumlah edge [2].

## Guided

### Implementasi Graph Tidak Berarah dengan Adjacency List

Program Guided membuat graph tidak berarah dengan node A sampai F, lalu
menampilkan daftar tetangga setiap node.

Kode program tersedia pada file berikut:

- [graph.h](./guided/graph.h)
- [graph.cpp](./guided/graph.cpp)
- [main.cpp](./guided/main.cpp)

#### Output Guided

```text
=== REPRESENTASI ADJACENCY LIST ===
Node A terhubung ke: D B
Node B terhubung ke: E C A
Node C terhubung ke: F E D B
Node D terhubung ke: C A
Node E terhubung ke: F C B
Node F terhubung ke: E C
```

#### Pembahasan Guided

Fungsi `connectNode` mencari kedua node, lalu membuat edge pada masing-masing
node sehingga hubungan berlaku dua arah. Edge baru disisipkan di awal list.
Karena itu, tetangga yang terakhir dihubungkan tampil lebih dahulu. Pada node A,
misalnya, D tampil sebelum B.

## Unguided

### 1. Implementasi ADT Graph Tidak Berarah

Soal pertama membuat ADT graph tidak berarah dengan operasi `CreateGraph`,
`InsertNode`, `ConnectNode`, dan `PrintInfoGraph`. Graph yang dibuat terdiri
dari node A sampai H.

Kode program tersedia pada file berikut:

- [graph.h](./soal1/graph.h)
- [graph.cpp](./soal1/graph.cpp)
- [main.cpp](./soal1/main.cpp)

#### Output Soal 1

![Screenshot output soal 1](output/soal1.png)

#### Pembahasan Soal 1

`InsertNode` menambahkan node di akhir list dan menolak node dengan info yang
sama. `ConnectNode` mencatat edge pada kedua node, karena graph tidak berarah
harus dapat dilalui dari dua sisi. Hasilnya terlihat pada output: B tercatat
sebagai tetangga A, dan A juga tercatat sebagai tetangga B.

Fungsi `FindNode` ditambahkan karena `ConnectNode` membutuhkan alamat node,
bukan info-nya. Pada soal, `adrEdge` tertulis sebagai pointer ke `ElmNode`.
Program ini menggunakan pointer ke `ElmEdge` agar sesuai dengan struktur
`ElmEdge` yang menyimpan `Node` dan `Next`.

### 2. Penelusuran Depth First Search (DFS)

Soal kedua membuat prosedur `PrintDFS` untuk menampilkan hasil penelusuran DFS
dari node A.

Kode program tersedia pada file berikut:

- [graph.h](./soal2/graph.h)
- [graph.cpp](./soal2/graph.cpp)
- [main.cpp](./soal2/main.cpp)

#### Output Soal 2

![Screenshot output soal 2](output/soal2.png)

#### Pembahasan Soal 2

Prosedur `PrintDFS` mengosongkan tanda `visited`, kemudian menelusuri node
secara rekursif. Hasil penelusurannya adalah `A B D H E F C G`, sama dengan
contoh pada modul.

Dari A, program masuk ke B, D, lalu H. Dari H, program mengunjungi E. Semua
tetangga E sudah dikunjungi, sehingga program kembali ke H dan melanjutkan ke F,
C, lalu G.

### 3. Penelusuran Breadth First Search (BFS)

Soal ketiga membuat prosedur `PrintBFS`. Kalimat pada soal tertulis DFS, tetapi
nama prosedur yang diminta adalah `PrintBFS`, sehingga program menampilkan hasil
penelusuran BFS.

Kode program tersedia pada file berikut:

- [graph.h](./soal3/graph.h)
- [graph.cpp](./soal3/graph.cpp)
- [main.cpp](./soal3/main.cpp)

#### Output Soal 3

![Screenshot output soal 3](output/soal3.png)

#### Pembahasan Soal 3

Prosedur `PrintBFS` mengikuti algoritma pada modul. Node diambil dari queue,
ditampilkan jika belum dikunjungi, lalu tetangganya dimasukkan ke queue. Hasil
penelusurannya adalah `A B C D E F G H`, sama dengan contoh pada modul.

Node H dapat masuk ke queue lebih dari satu kali karena bertetangga dengan D, E,
F, dan G. Pemeriksaan `visited` saat node dikeluarkan membuat H tetap
ditampilkan satu kali.

## Kesimpulan

Graph tidak berarah dapat diimplementasikan menggunakan multilist, dengan list
induk untuk node dan list anak untuk edge. Setiap hubungan harus dicatat pada
kedua node yang terhubung.

DFS dan BFS mengunjungi node yang sama dengan urutan berbeda. DFS menelusuri
cabang sampai ujung, sedangkan BFS menelusuri graph per tingkat. Keduanya
membutuhkan tanda `visited` karena graph dapat memiliki siklus. Urutan
kunjungan juga dipengaruhi oleh urutan edge di dalam list.

## Referensi

[1] Telkom University. *Modul Praktikum Struktur Data: Modul 14 - Graph*.
Bandung: Laboratorium Struktur Data.

[2] M. A. Weiss. *Data Structures and Algorithm Analysis in C++*. 4th ed.
Harlow: Pearson, 2014.
