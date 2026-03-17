// #include <iostream>
// using namespace std;

// int main(){
//     system ("cls");

//     int a;
//     int b;
    
//     // Assignment operator
//     a = 5;
//     b = 7;

//     // Aritmethic operator (+ - * / %)
//     int tambah  = a + b;
//     int kurang  = a - b;
//     int kali    = a * b;
//     int bagi    = a / b;
//     float bagi2 = float(a) / b;
//     int mod     = a % b;

//     cout << "Hasil tambah           : "<< tambah    << endl;
//     cout << "Hasil kurang           : "<< kurang    << endl;
//     cout << "Hasil kali             : "<< kali      << endl;
//     cout << "Hasil bagi (bulat)     : "<< bagi      << endl;
//     cout << "Hasil bagi (pecahan)   : "<< bagi2     << endl;
//     cout << "Hasil modulo           : "<< mod       << endl;

//     // Relational operator
//     // membandingkan kedua nilai dengan operator ==, >, >=, <, <=, !=.
//     // jika benar akan memberikan output 1 dan 0 jika salah.

//     cout << (a==b)  << endl;
//     cout << (a>b)   << endl;
//     cout << (a>=b)  << endl;
//     cout << (a<b)   << endl;
//     cout << (a<=b)  << endl;
//     cout << (a!=b)  << endl;

//     // Logical operator

//     // A) And (&&)
//     cout << (true && true)  << endl;
//     cout << (true && false) << endl;
//     cout << (false && true) << endl;
//     cout << (false && false)<< endl;

//     // B) Or (||)
//     cout << (true || true)  << endl;
//     cout << (true || false) << endl;
//     cout << (false || true) << endl;
//     cout << (false || false)<< endl;

//     // C) Negasi ( ! )
//     cout << !true  << endl;
//     cout << !false << endl;

//     // Bitwise operator  (!, &, |, ~, ^)

//     cout << (5 & 7)     << endl;
//     cout << (5 | 7)     << endl;
//     cout << (5 ^ 7)     << endl;
//     cout << (~7)        << endl;
//     cout << (7 << 2)    << endl;    // shift left  (ujung kanan tambah 0)
//     cout << (7 >> 2)    << endl;    // shift right (ujung kiri kurang 0)

//     // Shorthand

//     a += 2;      // a = a + 2
//     cout << a << endl;
//     a -= 2;      // a = a - 2
//     cout << a << endl;
//     a *= 2;      // a = a * 2
//     cout << a << endl;
//     a /= 2;      // a = a / 2
//     cout << a << endl;

//     // Increment dan Decrement(++, --)

//     // A) Pre Increment
//     cout << a << endl;
//     cout << ++a << endl;
//     cout << a << endl;

//     // B) Pre Decrement
//     cout << a << endl;
//     cout << --a << endl;
//     cout << a << endl;

//     // C) Post Increment
//     cout << a << endl;
//     cout << a++ << endl;
//     cout << a << endl;

//     // B) Post Decrement
//     cout << a << endl;
//     cout << a-- << endl;
//     cout << a << endl;

// }