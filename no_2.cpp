#include <iostream>
using namespace std;

double my_sqrt(double n) {
    if (n < 0)
        return -1;
    double x = n;
    double y = 1;
    double e = 0.000001;
    while (x - y > e) {
        x = (x + y) / 2;
        y = n / x;
    }
    return x;
}

double distance(double x1, double y1, double x2, double y2) {
    return my_sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

double radius(double d) {
    return d / 2;
}

double circumference(double r) {
    const double PI = 3.141592653589793;
    return 2 * PI * r;
}

double area(double r) {
    const double PI = 3.141592653589793;
    return PI * r * r;
}

int main() {
    double x1, y1, x2, y2;
    cout << "Masukkan titik pertama (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Masukkan titik kedua (x2 y2): ";
    cin >> x2 >> y2;

    double dist = distance(x1, y1, x2, y2);
    double rad = radius(dist);
    double circ = circumference(rad);
    double ar = area(rad);

    cout << "\nDistance: " << dist;
    cout << "\nRadius: " << rad;
    cout << "\nCircumference: " << circ;
    cout << "\nArea: " << ar << endl;

    return 0;
}
