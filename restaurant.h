#ifndef RESTAURANT_H_INCLUDED
#define RESTAURANT_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

typedef string infotype;
typedef struct Node *adrNode;

struct Node {
    infotype info;
    adrNode child;
    adrNode sibling;
};

adrNode createNode(infotype x);
void insertNode(adrNode parent, adrNode p);
void deleteChild(adrNode parent, string namaNode);
adrNode findNode(adrNode root, string nama);
adrNode findChild(adrNode parent, string nama);
void printTree(adrNode root, int level);
bool isEmpty(adrNode root);

void InitDatas(adrNode &root);
void TambahCabang(adrNode root);
void GetDaftarCabang(adrNode root);
void EditCabang(adrNode root);
void HapusCabang(adrNode root);

void TambahMenuMakanan(adrNode root);
void GetMenuMakanan(adrNode root);
void EditMenuMakanan(adrNode root);
void HapusMenuMakanan(adrNode root);

void TambahMenuMinumanCoffee(adrNode root);
void GetMenuMinumanCoffee(adrNode root);
void EditMenuMinumanCoffee(adrNode root);
void HapusMenuMinumanCoffee(adrNode root);

void TambahMenuMinumanNonCoffee(adrNode root);
void GetMenuMinumanNonCoffee(adrNode root);
void EditMenuMinumanNonCoffee(adrNode root);
void HapusMenuMinumanNonCoffee(adrNode root);

void TambahMenuDesert(adrNode root);
void GetMenuDesert(adrNode root);
void EditMenuDesert(adrNode root);
void HapusMenuDesert(adrNode root);

void TambahMenuKhusus(adrNode root);
void GetMenuKhusus(adrNode root);
void EditMenuKhusus(adrNode root);
void HapusMenuKhusus(adrNode root);

void TambahBahan(adrNode root);
void EditBahan(adrNode root);
void HapusBahan(adrNode root);

#endif