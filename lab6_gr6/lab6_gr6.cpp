#include <iostream>
#include <string>
using namespace std;

void zadanie1();
void zadanie2();
void zadanie3();
void zadanie4();
void zadanie5();
void zadanie6();
void zadanie7();




int main()
{
   zadanie1();
    zadanie2();
    zadanie3();
    zadanie4();
    zadanie5();
    zadanie6();
}

void zadanie1() {
    int a = 7;
    int b = 2;
    cout << a / b << endl;
    cout << static_cast<double>(a) / b << endl;
    cout << static_cast<double>(a / b) << endl;
}

void zadanie2() {
    double a = 3.99;
    int b = a;
    cout << "wartosc po przepisaniu: " << b << endl;
    cout << "wartosc po przepisaniu: " << static_cast<int>(a) << endl;
    double c = -3.99;
    int d =c;
    cout << "wartosc po przepisaniu: " << d << endl;
    cout << "wartosc po przepisaniu: " << static_cast<int>(c) << endl;
}

void zadanie3() {
    char znak = 'A';
    int x = znak;
    cout << "znak na int: " << x << endl;
    int y = 66;
    char z = y;
    cout << "int na znak: " << z << endl;
}

void zadanie4() {
    int a, b;
    cout << "podaj dwie wartosci calkowite: " << endl;
    cin >> a >> b;
    cout << "srednia bez rzutowania= " << (a + b) / 2 << endl;
    cout << "srednia z rzutowaniem= " << static_cast<double>(a + b) / 2 << endl;
}

void zadanie5() {
    int a, b;
    cout << "podaj liczbe wykonanych elementow: " << endl;
    cin >> a;
    cout << "podaj liczbe wszystkich elementow: " << endl;
    cin >> b;
    if (b != 0) {
        cout << "wykonanie: " << static_cast<double>(a) / b * 100 << "%" << endl;
    }
}

void zadanie6() {
    string tekst;
    cout << "wprowadz tekst: " << endl;
    getline(cin, tekst);
    int len = tekst.length();
    cout << "dlugosc tekstu: " << len;
}


