//ALPRO MINGGU KE 5
#include <iostream>

using namespace std;

int main(){
    int  inputUser ;
    bool prima = true;
    cout << "Masukan Angka: " ;
    cin >> inputUser;

    //cek jika bilangan kurang dari 1 maka otomatis bukan prima 
    if (inputUser <= 1){
        prima = false;
        //jika bukan bilangan prima maka jalankan else 
    }else{
        for (int i = 2; i < inputUser; i++){ // membuat sebuah int i yang dimulai dari 2 , maka ketika i bertambah hingga < inputUser
            if (inputUser % i == 0){
                prima = false;
                break;
            }
            
        }

        if(prima){
            cout << "Bilangan yang kamu masukkan: " << inputUser << "\n";
            cout << "Adalah bilangan Prima";
        }
        else{
            cout << "Bukan bilangan Prima";
    }
}
return 0;

}