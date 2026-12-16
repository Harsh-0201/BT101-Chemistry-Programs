#include <iostream>
using namespace std;

int main() {
    double wavelength, frequency, waveNumber;
    cout << "Enter wavelength in micrometres: "; cin >> wavelength;
    if (!cin || wavelength <= 0) { cout << "Invalid wavelength\n"; return 1; }
    frequency = 3.0e8 / (wavelength * 1.0e-6);
    waveNumber = 1.0 / (wavelength * 1.0e-4);
    cout << "Frequency = " << frequency << " Hz\n";
    cout << "Wavenumber = " << waveNumber << " cm^-1\n";
    return 0;
}
