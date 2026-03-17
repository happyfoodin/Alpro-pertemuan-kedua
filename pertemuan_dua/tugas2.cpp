#include <iostream>
using namespace std;

int main(){
    system ("cls");
    float r;
    float volume;
    float luas;
    float pi = 3.14;

    cout << "masukkan jari jari : ";
    cin >> r;

    luas = 4 * pi * r * r;
    volume = 4.0/3.0 * pi * r * r * r;

    cout <<" ==== program menghitung luas dan volume bola[bahasa cpp]====\n ";
    cout << " Luas bola : "<< luas << endl;
    cout << "volume bola : "<< volume << endl;

}
