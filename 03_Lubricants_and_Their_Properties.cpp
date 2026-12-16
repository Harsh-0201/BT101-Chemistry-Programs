#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double u, y, l, h, vi[2], n, flash, fire, cloud, pour;
    for (int i=0; i<2; i++) {
        cout << "\nLubricant " << i+1 << "\n";
        cout << "Viscosity at 40 and 100 C (cSt): "; cin >> u >> y;
        if (!cin || u <= 0 || y < 2) {
            cout << "Invalid input (100 C viscosity must be at least 2 cSt)\n"; return 1;
        }
        cout << "Viscosity ratio (40 C / 100 C): " << u/y << '\n';
        if (y > 70) {
            l = 0.8353*y*y + 14.67*y - 216;
            h = 0.1684*y*y + 11.85*y - 97;
        } else if (y == 10) {
            l = 147.7; h = 82.87;
        } else {
            cout << "Enter L and H from ASTM D2270 reference table for " << y << " cSt: ";
            cin >> l >> h;
        }
        if (!cin || h <= 0 || l <= h) { cout << "Invalid reference values\n"; return 1; }
        if (u >= h) vi[i] = (l-u)*100/(l-h);
        else {
            n = log10(h/u)/log10(y);
            vi[i] = 100 + (pow(10,n)-1)/0.00715;
        }
        cout << "Viscosity index: " << vi[i] << '\n';
        cout << "Flash point and fire point (C): "; cin >> flash >> fire;
        cout << (fire > flash ? "Fire point is higher.\n" : "Fire point is not higher; check readings.\n");
        cout << "Cloud point and pour point (C): "; cin >> cloud >> pour;
        if (!cin) return 1;
        cout << "Cloud point: " << cloud << " C\nPour point: " << pour << " C\n";
    }
    if (vi[0] > vi[1]) cout << "Lubricant 1 has higher VI\n";
    else if (vi[1] > vi[0]) cout << "Lubricant 2 has higher VI\n";
    else cout << "Both have equal VI\n";
    return 0;
}
