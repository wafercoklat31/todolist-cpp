#include <iostream>
#include <vector>
#include <stdlib.h>
#include <thread>
#include <chrono>

using namespace std;
using namespace std::chrono_literals;
using std::this_thread::sleep_for;



int main(){
    vector<string> list;
    bool keluar = false;
    do {
        
        system("clear");
       

        cout << "APLIKASI TO DO LIST SEDERHANA" << '\n';
        cout << "1. tambahkan list" << '\n';
        cout << "2. lihat list" << '\n';
        cout << "3. hapus list" << '\n';
        cout << "99. keluar" << '\n';

        cout << "Masukkan nomor: ";

        int pilihan; cin >> pilihan;
        cin.ignore();


        if (pilihan == 99) keluar = true;
        if (pilihan == 1){
            cout << ": ";
            string newlist;getline(cin, newlist);
            list.push_back(newlist);
        } 
        else if (pilihan == 2){
            int ukuran = list.size();
            for (int i = 0; i < ukuran; i++){
                cout << i + 1 << ". " << list[i] << '\n';
            }
            string lanjut;
            cout << "masukkan huruf Y atau y untuk lanjut: ";
            cin >> lanjut;
        }
        else if (pilihan == 3){
            cout << "Masukkan 1 nomor list yang ingin dihapus: ";
            int hapusList; cin >> hapusList;
            list.erase(list.begin() + hapusList - 1);
            cout << "menghapus data.." << '\n';
            sleep_for(1s);
            cout << "data dihapus.." << '\n';
            sleep_for(1s);
        }

        
    }while(!keluar);
    
}