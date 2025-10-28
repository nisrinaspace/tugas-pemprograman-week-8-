#include <iostream>
using namespace std;

double my_sqrt(double n) {
    if (n < 0) {
        return -1; 
    }

    double x = n;
    double y = 1;
    double e = 0.000001;

    while ((x > y ? x - y : y - x) > e) {
        x = (x + y) / 2;
        y = n / x;
    }

    return x;
}

double distance(double x1, double y1, double x2, double y2) {
    double dx = x2 - x1;
    double dy = y2 - y1;
    double jarak = my_sqrt(dx * dx + dy * dy); 
    return jarak;
}


int main() {
    double x1, y1, x2, y2;

    cout << "Masukkan koordinat pusat lingkaran (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Masukkan koordinat titik pada lingkaran (x2 y2): ";
    cin >> x2 >> y2;

    double r = distance(x1, y1, x2, y2); 
    if (r < 0) {
        cout << "Error: Tidak bisa menghitung akar dari bilangan negatif.\n";
        return 0;
    }

    double diameter = 2 * r;
    double keliling = 2 * 3.14159 * r;
    double luas = 3.14159 * r * r;

    cout << "\n=== HASIL PERHITUNGAN LINGKARAN ===\n";
    cout << "Jari-jari (radius): " << r << endl;
    cout << "Diameter: " << diameter << endl;
    cout << "Keliling: " << keliling << endl;
    cout << "Luas: " << luas << endl;

    return 0;
}
