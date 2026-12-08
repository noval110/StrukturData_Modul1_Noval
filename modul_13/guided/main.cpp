#include "mll.h"
#include <iostream>
using namespace std;
int main()
{
    listInduk L;
    createListInduk(L);
    cout << "=== MENU RESTORAN DIBUAT ===" << endl
         << endl;
    NodeParent Kat1 = alokasiNodeParent("K01", "Makanan Berat");
    insertFirstParent(L, Kat1);
    NodeParent Kat2 = alokasiNodeParent("K02", "Minuman");
    insertAfterParent(L, Kat2, Kat1);
    NodeParent Kat3 = alokasiNodeParent("K03", "Dessert");
    insertLastParent(L, Kat3);
    cout << endl;
    NodeChild Mkn1 = alokasiNodeChild("M01", "Nasi Goreng Spesial", 25000);
    insertFirstChild(Kat1->L_anak, Mkn1);
    NodeChild Mkn2 = alokasiNodeChild("M02", "Ayam Bakar Madu", 30000);
    insertLastChild(Kat1->L_anak, Mkn2);
    NodeChild Min1 = alokasiNodeChild("D01", "Es Teh Manis", 5000);
    insertLastChild(Kat2->L_anak, Min1);
    NodeChild Min2 = alokasiNodeChild("D02", "Jus Alpukat", 15000);
    insertFirstChild(Kat2->L_anak, Min2);
    NodeChild Des1 = alokasiNodeChild("S01", "Puding Coklat", 10000);
    insertLastChild(Kat3->L_anak, Des1);
    cout << endl;
    cout << "=== TAMPILAN AWAL MENU ===" << endl;
    printStrukturMLL(L);
    cout << endl;
    cout << "=== TEST PENCARIAN ===" << endl;
    findParentByID(L, "K02");
    cout << "---------------------------" << endl;
    findChildByID(L, "M01");
    cout << "---------------------------" << endl;
    findChildByID(L, "X99");
    cout << "---------------------------" << endl;
    cout << endl;
    cout << "=== TEST UPDATE ===" << endl;
    updateDataParentByID(L, "K03", "Makanan Penutup");
    cout << "---------------------------" << endl;
    updateDataChildByID(L, "M01", "Nasgor Gila", 28000);
    cout << "---------------------------" << endl;
    cout << "\n=== SETELAH UPDATE ===" << endl;
    printListInduk(L);
    cout << endl;
    printListAnak(L, Kat1);
    cout << endl;
    cout << "=== TEST DELETE ===" << endl;
    cout << "> Menghapus Child D02..." << endl;
    deleteFirstChild(Kat2->L_anak);
    cout << "> Menghapus Parent Terakhir (K03)..." << endl;
    deleteLastParent(L);
    cout << "\n=== TAMPILAN AKHIR MENU ===" << endl;
    printStrukturMLL(L);
    hapusListInduk(L);
    return 0;
}
