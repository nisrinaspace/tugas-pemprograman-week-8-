#include <iostream>
using namespace std;

double my_sqrt(double n) {
    if (n < 0) return -1;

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
    return my_sqrt(dx * dx + dy * dy);
}

double circumference(double r) {
    return 2 * 3.14159 * r;
}

double area(double r) {
    return 3.14159 * r * r;
}

int main() {
    double x1, y1, x2, y2;

    cout << "Masukkan koordinat pusat lingkaran (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Masukkan koordinat titik pada lingkaran (x2 y2): ";
    cin >> x2 >> y2;

    double dist = distance(x1, y1, x2, y2);
    double radius = dist; 
    double keliling = circumference(radius);
    double luas = area(radius);

    cout << "\n=== HASIL PERHITUNGAN ===\n";
    cout << "Distance: " << dist << endl;
    cout << "Radius: " << radius << endl;
    cout << "Circumference: " << keliling << endl;
    cout << "Area: " << luas << endl;

    return 0;
}
