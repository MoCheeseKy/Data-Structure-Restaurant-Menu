#include <iostream>
#include "restaurant.h"

using namespace std;

int main() {
    adrNode root;
    InitDatas(root);

    int pilihan = 0;
    while(true){
        cout << "\n=== SISTEM RESTORAN MULTI-CABANG ===" << endl;
        cout << "1. Tambah Cabang" << endl;
        cout << "2. Lihat Daftar Cabang" << endl;
        cout << "3. Edit Nama Cabang" << endl;
        cout << "4. Hapus Cabang" << endl;
        
        cout << "----------------------------------" << endl;
        cout << "5. Tambah Menu Makanan" << endl;
        cout << "6. Lihat Menu Makanan" << endl;
        cout << "7. Edit Menu Makanan" << endl;
        cout << "8. Hapus Menu Makanan" << endl;

        cout << "----------------------------------" << endl;
        cout << "9. Tambah Menu Coffee" << endl;
        cout << "10. Lihat Menu Coffee" << endl;
        cout << "11. Edit Menu Coffee" << endl;
        cout << "12. Hapus Menu Coffee" << endl;

        cout << "----------------------------------" << endl;
        cout << "13. Tambah Menu Non-Coffee" << endl;
        cout << "14. Lihat Menu Non-Coffee" << endl;
        cout << "15. Edit Menu Non-Coffee" << endl;
        cout << "16. Hapus Menu Non-Coffee" << endl;

        cout << "----------------------------------" << endl;
        cout << "17. Tambah Menu Dessert" << endl;
        cout << "18. Lihat Menu Dessert" << endl;
        cout << "19. Edit Menu Dessert" << endl;
        cout << "20. Hapus Menu Dessert" << endl;

        cout << "----------------------------------" << endl;
        cout << "21. Tambah Menu Khusus" << endl;
        cout << "22. Lihat Menu Khusus" << endl;
        cout << "23. Edit Menu Khusus" << endl;
        cout << "24. Hapus Menu Khusus" << endl;

        cout << "----------------------------------" << endl;
        cout << "25. Tambah Bahan ke Menu" << endl;
        cout << "99. LIHAT SELURUH DATA (Print All)" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: "; 
        cin >> pilihan;

        if(pilihan == 0) break;

        switch(pilihan){
            case 1: TambahCabang(root); break;
            case 2: GetDaftarCabang(root); break;
            case 3: EditCabang(root); break;
            case 4: HapusCabang(root); break;
            
            case 5: TambahMenuMakanan(root); break;
            case 6: GetMenuMakanan(root); break;
            case 7: EditMenuMakanan(root); break;
            case 8: HapusMenuMakanan(root); break;

            case 9: TambahMenuMinumanCoffee(root); break;
            case 10: GetMenuMinumanCoffee(root); break;
            case 11: EditMenuMinumanCoffee(root); break;
            case 12: HapusMenuMinumanCoffee(root); break;

            case 13: TambahMenuMinumanNonCoffee(root); break;
            case 14: GetMenuMinumanNonCoffee(root); break;
            case 15: EditMenuMinumanNonCoffee(root); break;
            case 16: HapusMenuMinumanNonCoffee(root); break;

            case 17: TambahMenuDesert(root); break;
            case 18: GetMenuDesert(root); break;
            case 19: EditMenuDesert(root); break;
            case 20: HapusMenuDesert(root); break;

            case 21: TambahMenuKhusus(root); break;
            case 22: GetMenuKhusus(root); break;
            case 23: EditMenuKhusus(root); break;
            case 24: HapusMenuKhusus(root); break;

            case 25: TambahBahan(root); break;
            case 99: printTree(root, 0); break;
            default: cout << "Pilihan tidak valid." << endl;
        }
    }
    return 0;
}