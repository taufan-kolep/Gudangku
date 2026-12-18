#include <iostream>
#include <string>
#include <vector>

using namespace std;

// definisikan object
struct dataProduk{
    string namaProduk;
    double harga;
    int stok;
    string status;
};




int main(){
    vector<dataProduk> daftarProduk;
    while (true) {
        cout << "\n==== Walecome to GudangKu.co.id ====" << endl;
        cout << "--- Silahkan pilih Menu ---" << endl;
        cout << "1. Tambah Produk     2. Liat Produk" << endl;
        cout << "3. Update Produk     4. Hapus Produk" << endl;
        cout << "5. keluar" << endl;
        

        
        
        
        string inputUser;
        cout << "pilih Menu: ";
        try{        
        cin >> inputUser;
        int pilihMenu = stoi(inputUser);
        
        if(pilihMenu == 1){
            dataProduk produkBaru;
            cout << "--- Tambah Produk ---" << endl;
            cout << "Nama Produk: ";
                cin.ignore();
                getline(cin, produkBaru.namaProduk);

                // input data harga
                cout << "Masukan harga: ";
                cin >> produkBaru.harga;

                // input data stok
                cout << "Masukan jumlah stok barang: ";
                cin >> produkBaru.stok;

                // input data status
                cout << "Masukan status produk: ";
                cin >> produkBaru.status;

                // masukan data produk ke gudang
                daftarProduk.push_back(produkBaru);

                cout << "data berhasil di tambah!" << endl;
                
                continue;

            }else if(pilihMenu == 2){
                if(daftarProduk.empty()){
                    cout << "gudang masih kosong! " << endl;
                }else{
                    for(int i = 0; i < daftarProduk.size(); i++){
                        cout << "\n";
                        cout << i + 1 << ". " << "Nama Produk: " << daftarProduk[i].namaProduk << " | ";
                        cout << "Harga: " << daftarProduk[i].harga << " | ";
                        cout << "Stok:  " << daftarProduk[i].stok << " | ";
                        cout << "Status: " << daftarProduk[i].status << endl;
                    }
                }


            }else if(pilihMenu == 3){
                // persika data masih ada atau kosong
                string validasiUpdate;
                cout << "yakin ingin melakukan update? (Y/N)?";
                cin >> validasiUpdate;

                if(validasiUpdate == "y"){

                    // update start
                    if(daftarProduk.empty()){
                        cout << "\nGudang masih KOSONG!" << endl;
                    }else{
                        // looping => untuk menarik semua data dari daftar produk
                        for(int i = 0; i < daftarProduk.size(); i++){
                            cout << "\nDaftar produk yang tersedia: " << endl; 
                            cout << i + 1 << ". " << "Nama Produk: " << daftarProduk[i].namaProduk;
                            cout << "\n" << endl;  
                        }

                        int pilihProduk;
                        cout << "masukan data yang ingin di Update: ";
                        cin >> pilihProduk;
                        
                        // validasi => pilih produk
                        if(pilihProduk < 0 || pilihProduk > daftarProduk.size() ){
                            cout << "\n[ERROR] Pilihan tidak valid!" << endl;
                            continue;
                        }

                        pilihProduk--;
                        
                        cout << "\n masukan data yang ingin di update: " << endl;
                        cout << "1.nama Produk:" << endl;
                        cout << "2.Harga Produk:" << endl;
                        cout << "3.stok Produk:" << endl;
                        cout << "4.status Produk:" << endl;
                        
                        int pilihData;
                        cout << "Masukan data mana yang ingin di update : ";
                        cin >> pilihData;

                        switch (pilihData)
                        {
                        case 1:
                            cout << "Masukan nama produk baru: ";
                            cin.ignore();
                            getline(cin, daftarProduk[pilihProduk].namaProduk);
                            break;

                        case 2:
                            cout << "Masukan harga produk baru: ";
                            cin >> daftarProduk[pilihProduk].harga;
                            break;

                        case 3:
                            cout << "Masukan Stok produk baru: ";
                            cin >> daftarProduk[pilihProduk].stok;
                            break;

                        case 4:
                            cout << "Masukan status produk baru: ";
                            cin >> daftarProduk[pilihProduk].status;
                            break;
                                
                        
                        default:
                            cout << "[ERROR] Input tidak valid!";
                            break;
                        }



                }




                }else {
                    cout << "\nUpdate Di batalakan!!!" << endl;
                    continue;
                }


            }else if(pilihMenu == 4){
                if(daftarProduk.empty()){
                    cout << "\nProduk masih kosong!" <<endl;
                }else{
                    cout << "\nproduk yang tersedia:" << endl;
                    for(int i = 0; i < daftarProduk.size(); i++){
                        cout << i + 1 << ". nama produk: " << daftarProduk[i].namaProduk << endl;
                    }

                    int pilihData;
                    cout << "masukan data mana yang ingin di hapus: ";
                    cin >> pilihData;

                    if(pilihData < 0 || pilihData > daftarProduk.size()){
                        cout << "[ERROR] Pilihan tidak valid! ";
                        continue;
                    }

                    pilihData--;

                    daftarProduk.erase(daftarProduk.begin() + pilihData);

                }
            }


        } catch(const invalid_argument& e){
            cout << "pilihan harus berupa angka";
    
        }
    }

        




    return 0;
}
