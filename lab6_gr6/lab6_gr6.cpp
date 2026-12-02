#include <iostream>
using namespace std;

void zadanie1();
void zadanie2();
void zadanie3();
void zadanie4();
void zadanie5();




int main()
{
    zadanie1();
    zadanie2();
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
    char 
}



