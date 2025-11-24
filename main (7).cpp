/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>
using namespace std;


string ucusGuvenligiKontrol(int yuk, int hiz, int yukseklik) {
    string mesaj;

    int pilSeviyesi = 100 - (hiz/10)*5;

    if (yuk > 80) {
        mesaj = "Ağır yük, uçamaz!";
    } else if (pilSeviyesi < 20) {
        mesaj = "Pil seviyesi düşük, uçuş güvensiz!";
    } else if (hiz > 120 || yukseklik > 500) {
        mesaj = "Radar dışı, uçuş güvensiz!";
    } else {
        mesaj = "Uçuş güvenli, yapılabilir!";
    }

    cout << "Pil Seviyesi: " << "%" << pilSeviyesi << endl;

    return mesaj;
}


int main() {
    
    cout << "1. kontrol :" << endl;
    cout << ucusGuvenligiKontrol(10,90, 210) << endl << endl;

    cout << "2. kontrol:" << endl;
    cout << ucusGuvenligiKontrol(1, 250, 900) << endl << endl;

    cout << "3. kontrol:" << endl;
    cout << ucusGuvenligiKontrol(50, 189, 789) << endl << endl;

    return 0;
}
