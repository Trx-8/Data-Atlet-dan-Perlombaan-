#ifndef HEADER_H_INCLUDED
#define HEADER_H_INCLUDED
#include <iostream>

using namespace std;

// ADT Atlet / Parent
struct atlet {
    string nama;
    int umur;
    string asalDaerah;
    string jenisKelamin;
};

typedef struct elmAtlet *adrAtlet;
typedef atlet infotypeAtlet;
typedef struct elmRelasi *adrRelasi;

struct elmAtlet {
    infotypeAtlet infoAtlet;
    adrAtlet nextAtlet;
    adrRelasi nextRelasiAtlet;
};

struct listAtlet {
    adrAtlet firstAtlet;
};

// ADT Perlombaan / Child
struct perlombaan {
    string namaPerlombaan;
    string jenisPerlombaan;
    string tingkatan;
};

typedef struct elmPerlombaan *adrPerlombaan;
typedef perlombaan infotypePerlombaan;

struct elmPerlombaan {
    infotypePerlombaan infoPerlombaan;
    adrPerlombaan nextPerlombaan;
};

struct listPerlombaan {
    adrPerlombaan firstPerlombaan;
};

struct elmRelasi {
    int juara;
    adrPerlombaan nextRelasiPerlombaan;
    adrRelasi nextRelasi;
};

// Deklarasi fungsi-fungsi
void createListAtlet(listAtlet &LA);
adrAtlet createElementAtlet(infotypeAtlet X);
void insertLastAtlet(listAtlet &LA, adrAtlet PA);
void deleteLastAtlet(listAtlet &LA, adrAtlet &PA);
void showAllAtlet(listAtlet LA);
adrAtlet findAtlet(listAtlet LA, string namaAtlet);
void createElementRelasi(adrAtlet PA, adrPerlombaan PP);
void connectAtletToPerlombaan(adrAtlet P, adrPerlombaan Q, int juara);
void createListPerlombaan(listPerlombaan &LP);
adrPerlombaan createElementPerlombaan(infotypePerlombaan Y);
void insertLastPerlombaan(listPerlombaan &LP, adrPerlombaan PP);
void deleteLastPerlombaan(listPerlombaan &LP, adrPerlombaan &PP);
void showAllPerlombaan(listPerlombaan LP);
adrPerlombaan findPerlombaan(listPerlombaan LP, string namaPerlombaan);
void showAllPerlombaanByAtlet(adrAtlet P, listPerlombaan LP);
void findPerlombaanByAtlet(adrAtlet P, listPerlombaan LP, string namaAtlet);
void deletePerlombaanByAtlet(listAtlet &LA, string namaAtlet);
void countPerlombaanByAtlet(listAtlet LA, string namaAtlet);
void showAtletInfo(adrAtlet P);
void showPerlombaanInfo(adrPerlombaan Q);

#endif // HEADER_H_INCLUDED