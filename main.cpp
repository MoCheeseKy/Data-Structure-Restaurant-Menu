#include <iostream>
#include "restaurant.h"

using namespace std;

int main() {
    cout << "PROGRAM TREE RESTORAN (REKURSIF)" << endl;
    cout << "================================" << endl;

    adrNode resto = createNode("Restoran Nusantara");

    adrNode m1 = createNode("Sate Ayam");
    adrNode m2 = createNode("Gado-Gado");

    insertNode(resto, m1);
    insertNode(resto, m2);

    insertNode(m1, createNode("Daging Ayam"));
    insertNode(m1, createNode("Tusuk Sate"));
    insertNode(m1, createNode("Kecap Manis"));
    insertNode(m1, createNode("Arang"));

    insertNode(m2, createNode("Lontong"));
    insertNode(m2, createNode("Sayur Bayam"));
    insertNode(m2, createNode("Bumbu Kacang"));
    insertNode(m2, createNode("Kerupuk"));
    printTree(resto, 0);

    return 0;
}
