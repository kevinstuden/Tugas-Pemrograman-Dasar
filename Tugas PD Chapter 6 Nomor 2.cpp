#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x1;
    double x2;
    double y1;
    double y2;
    double const phi =  3.1416;

    cout << "Selamat Datang pada Kalkulator Khusus Lingkaran !" << endl;
    cout << "Masukan Nilai Titik untuk Pusat Lingkaran :" << endl;
    cin >> x1 >> y1;
    cout << "Titik Pusat :" << "(" << x1 << "," << y1 << ")" << endl;
    cout << "Masukan Titik pada Lingkaran : " << endl;
    cin >> x2 >> y2;
    cout << "Titik pada Lingkaran : " << "(" << x2 << "," << y2 << ")" << endl;

    cout << "----------Hasil----------" << endl;
    double z2 = x2 - x1;
    double z1 = y2 - y1;
    double a = pow(z2, 2);
    double b = pow(z1, 2);
    double c = a + b;
    double r = sqrt(c);
    double k = (2*phi*r);
    double l = (phi*r*r);
    cout << "Radius dari Lingkaran tersebut adalah : " << r << endl;
    cout << "Keliling dari Lingkaran tersebut adalah : " << k << endl;
    cout << "Luas dari lingkaran tersebut adalah : " << l << endl;

    return 0;
}