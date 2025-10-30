//palindrom or not cek 

#include <iostream>
#include <cctype>
#include <string>

using namespace std;

int main(){
    string inputUser;
    cout << "Masukkan sebuah kata atau kalimat: ";
    getline(cin, inputUser);

    //membersihkan input dari spasi dan tanda baca, serta mengubah semua huruf menjadi huruf kecil
    string bersihkanInput = "";
    for (char i : inputUser){
        if (isalpha(i)){
            bersihkanInput += tolower(i);
        };  
    }

    // mereverse kalimat/string bersihkanInput agar terbalik menggunakan rbegin() dan rend()
    string balikkanInput(bersihkanInput.rbegin(), bersihkanInput.rend());
    
    if (bersihkanInput == balikkanInput){
        cout << "Kalimat " << inputUser << " adalah palindrom." << endl;
    }else{
        cout << "Kalimat " << inputUser << " bukan palindrom." << endl;
    }

    return 0;
    
}