#ifndef RESTORAN_H_INCLUDED
#define RESTORAN_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

typedef struct elemenPelanggan *adrPelanggan;
typedef struct elemenPesanan *adrPesanan;

struct Pelanggan {
    int nomorMeja;
    string nama;
    adrPesanan firstPesanan;
};

struct Pesanan {
    string namaMenu;
    int jumlahPesanan;
};

struct elemenPesanan {
    Pesanan info;
    adrPesanan next;
};

struct elemenPelanggan {
    Pelanggan info;
    adrPelanggan next;
    adrPelanggan prev;
    adrPesanan nextFood;
};

struct ListPelanggan {
    adrPelanggan first;
    adrPelanggan last;
};

void createList(ListPelanggan &L);

//Parent
adrPelanggan createParent(int nomorMeja, string nama);
void insertFirstParent(ListPelanggan &L, adrPelanggan p);
void insertLastParent(ListPelanggan &L, adrPelanggan p);
void insertAfterParent(ListPelanggan &L, adrPelanggan prec, adrPelanggan p);

void deleteFirstParent(ListPelanggan &L, adrPelanggan p);
void deleteLastParent(ListPelanggan &L, adrPelanggan p);
void deleteAfterParent(ListPelanggan &L, adrPelanggan prec, adrPelanggan p);
void deleteParent(ListPelanggan &L, int nomorMeja);

adrPelanggan findParent(ListPelanggan L, int nomorMeja);
void printParent(ListPelanggan L);

//Child
adrPesanan createChild(string namaMenu, int jumlahPesanan);
void insertChild(adrPelanggan p, adrPesanan q);

void deleteFirstChild(adrPelanggan p);
void deleteAfterChild(adrPesanan Prec);
void deleteChild(adrPelanggan p, string namaM);

adrPesanan findChild(adrPelanggan p, string namaMenu);
void printChild(adrPelanggan p);

//print all
void printAll(ListPelanggan L);


#endif // MLL_H_INCLUDED
