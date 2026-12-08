<div align="center">

# **Laporan Praktikum Modul 13 - Multi Linked List**

Akhmad Noval Annur - 109082500100 - S1IF-13-04

</div>

## Dasar Teori

### A. Linked List

Linked list adalah struktur data yang menyimpan data dalam node. Setiap node
memiliki informasi dan pointer yang menghubungkannya dengan node lain. Berbeda
dengan array, node linked list tidak harus berada pada lokasi memori yang
berurutan.

Pada doubly linked list, node memiliki pointer `next` dan `prev`. List juga
menyimpan pointer `first` dan `last` untuk menandai node awal dan akhir.

### B. Multi Linked List

Multi Linked List (MLL) merupakan struktur yang menghubungkan list induk dengan
list anak. Satu node induk dapat memiliki list anak sendiri. Pada praktikum ini,
node induk digunakan sebagai kategori menu, sedangkan node anak digunakan untuk
menyimpan data makanan atau minuman.

Pencarian child dilakukan dengan memeriksa parent dan list anaknya. Ketika
parent dihapus, child yang dimilikinya juga harus dihapus agar struktur tetap
valid dan memori tidak bocor.

### C. Circular Singly Linked List

Circular singly linked list adalah linked list satu arah dengan node terakhir
yang menunjuk kembali ke node pertama. List menyimpan pointer `First`. Karena
tidak ada pointer akhir bernilai null ketika list berisi data, traversal berhenti
ketika pointer kembali ke `First`.

### D. Pengelolaan Memori

Node dibuat dengan `new` dan dihapus dengan `delete`. Setiap operasi delete harus
memperbaiki hubungan node yang tersisa sebelum alamat node dibebaskan. Pada MLL,
penghapusan parent harus memperhatikan seluruh child di bawahnya.

## Guided

### Implementasi Multi Linked List Menu Restoran

Program Guided membuat tiga kategori menu, yaitu makanan berat, minuman, dan
dessert. Setiap kategori dihubungkan dengan beberapa data menu menggunakan
struktur parent-child.

Kode program tersedia pada file berikut:

- [mll.h](./guided/mll.h)
- [mll.cpp](./guided/mll.cpp)
- [main.cpp](./guided/main.cpp)

Program menguji operasi insert parent dan child, pencarian berdasarkan ID,
perubahan data kategori dan menu, serta penghapusan node. Hasil pengujian
menunjukkan bahwa child tersimpan pada parent yang sesuai dan child milik parent
yang dihapus ikut dibersihkan.

## Unguided

### 1. Implementasi ADT Multi Linked List

Soal pertama membuat ADT MLL dengan parent dan child berbentuk doubly linked
list. Operasi yang diuji meliputi pembuatan list, insert first, insert after,
insert last, pencarian, pencarian node sebelumnya, penghitungan jumlah node,
serta beberapa jenis penghapusan.

Kode program tersedia pada file berikut:

- [multilist.h](./soal1/multilist.h)
- [multilist.cpp](./soal1/multilist.cpp)
- [main.cpp](./soal1/main.cpp)

#### Output Soal 1

![Screenshot output soal 1](output/soal1.png)

#### Pembahasan Soal 1

Parent dimasukkan ke dalam list utama, kemudian setiap parent diberi child
masing-masing. Fungsi `findElm` digunakan untuk mencari data, sedangkan
`findBefore` mencari node yang berada sebelum node tujuan. Program juga
mencoba penghapusan node pertama, node terakhir, node setelah posisi tertentu,
dan node berdasarkan nilai.

Penghapusan parent melalui `delP` turut membersihkan child yang dimilikinya.
Dengan demikian, list parent dan list child tetap memiliki hubungan pointer
yang benar setelah operasi selesai.

### 2. Implementasi Circular Linked List Mahasiswa

Soal kedua menyimpan data mahasiswa yang terdiri dari nama, NIM, jenis kelamin,
dan IPK. Struktur yang digunakan adalah circular singly linked list.

Kode program tersedia pada file berikut:

- [circularlist.h](./soal2/circularlist.h)
- [circularlist.cpp](./soal2/circularlist.cpp)
- [main.cpp](./soal2/main.cpp)

#### Output Soal 2

![Screenshot output soal 2](output/soal2.png)

#### Pembahasan Soal 2

Program menyisipkan data mahasiswa di awal, di akhir, dan setelah mahasiswa
tertentu. Pencarian dilakukan menggunakan NIM. Setelah itu, elemen pertama
dihapus dan seluruh node yang tersisa dihapus satu per satu sampai list kosong.

Pada circular list, node terakhir selalu diarahkan kembali ke `First`. Karena
itu, setiap fungsi traversal menggunakan kondisi kembali ke node awal sebagai
penanda akhir perulangan.

## Kesimpulan

Praktikum Modul 13 membahas penerapan Multi Linked List dan circular singly
linked list. MLL dapat digunakan untuk menyimpan data bertingkat antara parent
dan child, sedangkan circular list cocok untuk data yang perlu ditelusuri secara
berulang dari node terakhir kembali ke node pertama.

Keberhasilan operasi insert, search, update, dan delete bergantung pada
ketepatan pengaturan pointer. Selain itu, setiap node yang tidak lagi digunakan
harus didealokasi agar program tidak mengalami kebocoran memori.

## Referensi

[1] Telkom University. *Modul Praktikum Struktur Data: Modul 13 - Multi
Linked List*. Bandung: Laboratorium Struktur Data.

[2] M. A. Weiss. *Data Structures and Algorithm Analysis in C++*. 4th ed.
Harlow: Pearson, 2014.
