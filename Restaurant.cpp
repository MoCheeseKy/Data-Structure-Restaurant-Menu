#include "restaurant.h"

adrNode createNode(infotype x){
    adrNode p = new Node;
    p->info = x;
    p->child = NULL;
    p->sibling = NULL;
    return p;
}

void insertNode(adrNode parent, adrNode p){
    if (parent->child == NULL){
        parent->child = p;
    } else {
        adrNode temp = parent->child;
        while(temp->sibling != NULL){
            temp = temp->sibling;
        }
        temp->sibling = p;
    }
}

void deleteChild(adrNode parent, string namaNode){
    if(parent == NULL || parent->child == NULL) return;

    adrNode p = parent->child;
    adrNode prev = NULL;
    bool found = false;

    while(p != NULL && !found){
        if(p->info == namaNode){
            found = true;
        } else {
            prev = p;
            p = p->sibling;
        }
    }

    if(found){
        if(prev == NULL){
            parent->child = p->sibling;
        } else {
            prev->sibling = p->sibling;
        }
        p->sibling = NULL;
        delete p; 
        cout << "Data berhasil dihapus: " << namaNode << endl;
    } else {
        cout << "Data tidak ditemukan." << endl;
    }
}

adrNode findNode(adrNode root, string nama){
    if(root == NULL) return NULL;
    if(root->info == nama) return root;

    adrNode result = findNode(root->child, nama);
    if(result != NULL) return result;

    return findNode(root->sibling, nama);
}

adrNode findChild(adrNode parent, string nama){
    if(parent == NULL) return NULL;
    adrNode p = parent->child;
    while(p != NULL){
        if(p->info == nama) return p;
        p = p->sibling;
    }
    return NULL;
}

void printTree(adrNode root, int level) {
    if (root == NULL) return;
    for (int i = 0; i < level; i++) cout << "    ";
    
    cout << "|-> " << root->info << endl;

    printTree(root->child, level + 1);
    printTree(root->sibling, level);
}

void InitDatas(adrNode &root){
    root = createNode("RESTORAN NUSANTARA GROUP");
}

adrNode helperGetCabang(adrNode root){
    string namaCabang;
    cout << "Masukkan Nama Cabang: ";
    if (cin.peek() == '\n') cin.ignore();
    getline(cin, namaCabang); 
    
    adrNode cabang = findChild(root, namaCabang);
    if(cabang == NULL){
        cout << "Cabang '" << namaCabang << "' tidak ditemukan!" << endl;
    }
    return cabang;
}

void TambahCabang(adrNode root){
    string nama;
    cout << "Masukkan Nama Cabang Baru: ";
    if (cin.peek() == '\n') cin.ignore();
    getline(cin, nama);

    adrNode cabangBaru = createNode(nama);
    insertNode(root, cabangBaru);

    adrNode katMakan = createNode("Makanan");
    adrNode katMinum = createNode("Minuman");
    adrNode katDesert = createNode("Dessert");
    adrNode katKhusus = createNode("Menu Khusus");

    insertNode(cabangBaru, katMakan);
    insertNode(cabangBaru, katMinum);
    insertNode(cabangBaru, katDesert);
    insertNode(cabangBaru, katKhusus);

    insertNode(katMinum, createNode("Coffee"));
    insertNode(katMinum, createNode("Non-Coffee"));

    cout << "Cabang berhasil dibuat." << endl;
}

void GetDaftarCabang(adrNode root){
    cout << "DAFTAR CABANG:" << endl;
    if(root->child == NULL){
        cout << "(Belum ada cabang)" << endl;
        return;
    }
    adrNode p = root->child;
    while(p != NULL){
        cout << "- " << p->info << endl;
        p = p->sibling;
    }
}

void EditCabang(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        cout << "Masukkan Nama Baru: ";
        string baru; getline(cin, baru);
        cabang->info = baru;
        cout << "Berhasil diupdate." << endl;
    }
}

void HapusCabang(adrNode root){
    cout << "Nama Cabang yang akan dihapus: ";
    string nama;
    if (cin.peek() == '\n') cin.ignore();
    getline(cin, nama);
    deleteChild(root, nama);
}

void TambahMenuMakanan(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Makanan");
        if(kat){
            string menu;
            cout << "Nama Menu Makanan: ";
            getline(cin, menu);
            insertNode(kat, createNode(menu));
        }
    }
}

void GetMenuMakanan(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Makanan");
        cout << "MENU MAKANAN:" << endl;
        if(kat->child) printTree(kat->child, 0); 
        else cout << "(Kosong)" << endl;
    }
}

void EditMenuMakanan(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Makanan");
        cout << "Nama Menu Lama: ";
        string lama, baru;
        getline(cin, lama);
        adrNode item = findChild(kat, lama);
        if(item){
            cout << "Nama Baru: "; getline(cin, baru);
            item->info = baru;
        } else cout << "Menu tidak ditemukan." << endl;
    }
}

void HapusMenuMakanan(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Makanan");
        cout << "Nama Menu dihapus: ";
        string nama; getline(cin, nama);
        deleteChild(kat, nama);
    }
}

void TambahMenuMinumanCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Coffee");
        string menu;
        cout << "Nama Menu Coffee: "; getline(cin, menu);
        insertNode(sub, createNode(menu));
    }
}

void GetMenuMinumanCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Coffee");
        cout << "MENU COFFEE:" << endl;
        if(sub->child) printTree(sub->child, 0);
        else cout << "(Kosong)" << endl;
    }
}

void EditMenuMinumanCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Coffee");
        cout << "Nama Menu Lama: ";
        string lama, baru; getline(cin, lama);
        adrNode item = findChild(sub, lama);
        if(item){
            cout << "Nama Baru: "; getline(cin, baru);
            item->info = baru;
        } else cout << "Menu tidak ditemukan." << endl;
    }
}

void HapusMenuMinumanCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Coffee");
        cout << "Nama Menu dihapus: ";
        string nama; getline(cin, nama);
        deleteChild(sub, nama);
    }
}

void TambahMenuMinumanNonCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Non-Coffee");
        string menu;
        cout << "Nama Menu Non-Coffee: "; getline(cin, menu);
        insertNode(sub, createNode(menu));
    }
}

void GetMenuMinumanNonCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Non-Coffee");
        cout << "MENU NON-COFFEE:" << endl;
        if(sub->child) printTree(sub->child, 0);
        else cout << "(Kosong)" << endl;
    }
}

void EditMenuMinumanNonCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Non-Coffee");
        cout << "Nama Menu Lama: ";
        string lama, baru; getline(cin, lama);
        adrNode item = findChild(sub, lama);
        if(item){
            cout << "Nama Baru: "; getline(cin, baru);
            item->info = baru;
        } else cout << "Menu tidak ditemukan." << endl;
    }
}

void HapusMenuMinumanNonCoffee(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Minuman");
        adrNode sub = findChild(kat, "Non-Coffee");
        cout << "Nama Menu dihapus: ";
        string nama; getline(cin, nama);
        deleteChild(sub, nama);
    }
}

void TambahMenuDesert(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Dessert");
        string menu;
        cout << "Nama Menu Dessert: "; getline(cin, menu);
        insertNode(kat, createNode(menu));
    }
}

void GetMenuDesert(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Dessert");
        cout << "MENU DESSERT:" << endl;
        if(kat->child) printTree(kat->child, 0);
        else cout << "(Kosong)" << endl;
    }
}

void EditMenuDesert(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Dessert");
        cout << "Nama Menu Lama: ";
        string lama, baru; getline(cin, lama);
        adrNode item = findChild(kat, lama);
        if(item){
            cout << "Nama Baru: "; getline(cin, baru);
            item->info = baru;
        } else cout << "Menu tidak ditemukan." << endl;
    }
}

void HapusMenuDesert(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Dessert");
        cout << "Nama Menu dihapus: ";
        string nama; getline(cin, nama);
        deleteChild(kat, nama);
    }
}

void TambahMenuKhusus(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Menu Khusus");
        string menu;
        cout << "Nama Menu Khusus: "; getline(cin, menu);
        insertNode(kat, createNode(menu));
    }
}

void GetMenuKhusus(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Menu Khusus");
        cout << "MENU KHUSUS:" << endl;
        if(kat->child) printTree(kat->child, 0);
        else cout << "(Kosong)" << endl;
    }
}

void EditMenuKhusus(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Menu Khusus");
        cout << "Nama Menu Lama: ";
        string lama, baru; getline(cin, lama);
        adrNode item = findChild(kat, lama);
        if(item){
            cout << "Nama Baru: "; getline(cin, baru);
            item->info = baru;
        } else cout << "Menu tidak ditemukan." << endl;
    }
}

void HapusMenuKhusus(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(cabang){
        adrNode kat = findChild(cabang, "Menu Khusus");
        cout << "Nama Menu dihapus: ";
        string nama; getline(cin, nama);
        deleteChild(kat, nama);
    }
}

void TambahBahan(adrNode root){
    adrNode cabang = helperGetCabang(root);
    if(!cabang) return;

    cout << "Kategori (Makanan/Minuman/Dessert/Menu Khusus): ";
    string namaKat; getline(cin, namaKat);
    adrNode kat = findChild(cabang, namaKat);
    if(!kat) { cout << "Kategori salah." << endl; return; }

    if(namaKat == "Minuman"){
        cout << "Sub-Kategori (Coffee/Non-Coffee): ";
        string subName; getline(cin, subName);
        kat = findChild(kat, subName);
        if(!kat) { cout << "Sub-kategori salah." << endl; return; }
    }

    cout << "Nama Menu Target: ";
    string namaMenu; getline(cin, namaMenu);
    adrNode item = findChild(kat, namaMenu);
    if(!item) { cout << "Menu tidak ditemukan." << endl; return; }

    cout << "Nama Bahan: ";
    string bahan; getline(cin, bahan);
    insertNode(item, createNode(bahan));
    cout << "Bahan berhasil ditambahkan." << endl;
}

void EditBahan(adrNode root){
    cout << "Fitur Edit Bahan (Navigasi manual diperlukan, mirip TambahBahan)" << endl;
}

void HapusBahan(adrNode root){
    cout << "Fitur Hapus Bahan (Navigasi manual diperlukan, mirip TambahBahan)" << endl;
}