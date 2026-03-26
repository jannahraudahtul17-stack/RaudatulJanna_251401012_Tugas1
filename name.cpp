//Header
#include <iostream>
using namespace std;

//Main Program
int main()
{
    system("cls"); // membersihkan layar

    char nama[15];
    int umur;

    cout << "Nama : ";
    cin.getline (nama, 15); //getline untuk membaca string dengan spasi
    cout << "Umur : ";
    cin >> umur;

    cout << "\nNama saya " << nama << " dan umur saya " << umur;

    return 0;
}