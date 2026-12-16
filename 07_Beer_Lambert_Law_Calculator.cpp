#include <iostream>
using namespace std;

int main() {
    double absorbance, epsilon, length, concentration;
    cout << "Absorbance: "; cin >> absorbance;
    cout << "Molar absorptivity (L mol^-1 cm^-1): "; cin >> epsilon;
    cout << "Path length (cm): "; cin >> length;
    if (!cin || absorbance < 0 || epsilon <= 0 || length <= 0) {
        cout << "Invalid input\n"; return 1;
    }
    concentration = absorbance / (epsilon * length);
    cout << "Concentration = " << concentration << " mol/L\n";
    return 0;
}
