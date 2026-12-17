#ifndef RESTORAN_H_INCLUDED
#define RESTORAN_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

struct elemenPelanggan;
struct elemenPesanan;

typedef elemenPelanggan *adrPelanggan;
typedef elemenPesanan *adrPesanan;

struct Pelanggan {
    int nomorMeja;
    string nama;
    string statusMeja;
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
    adrPesanan nextFood;
};

struct ListPelanggan {
    adrPelanggan first;
};

void createList(ListPelanggan &L);

// Parent
adrPelanggan createParent(int nomorMeja, string nama);
void insertParent(ListPelanggan &L, adrPelanggan p);
void deleteParent(ListPelanggan &L, int nomorMeja);
adrPelanggan findParent(ListPelanggan L, int nomorMeja);
void printParent(ListPelanggan L);

// Child
adrPesanan createChild(string namaMenu, int jumlah);
void insertChild(adrPelanggan p, adrPesanan q);
void deleteChild(adrPelanggan p, string namaMenu);
void findChild(ListPelanggan L, string namaMenu);
void printChild(adrPelanggan p);

//fitur nambahin sendiri
void updateStatusMeja(ListPelanggan &L, int nomorMeja, string status);
void printStatusMeja(ListPelanggan L);

// print semua
void printAll(ListPelanggan L);

#endif
