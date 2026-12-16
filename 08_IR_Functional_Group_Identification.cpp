#include <iostream>
#include <string>
using namespace std;

int main() {
    double peak;
    int choice;
    int lower[] = {1650, 3200, 2850};
    int upper[] = {1750, 3600, 3000};
    string group[] = {"C=O (carbonyl)", "O-H (hydroxyl)", "C-H (alkyl)"};
    do {
        cout << "\n1. Identify IR peak\n2. View reference ranges\n0. Exit\nChoice: ";
        if (!(cin >> choice)) return 1;
        if (choice == 1) {
            cout << "Wavenumber (cm^-1): "; cin >> peak;
            if (!cin || peak <= 0) { cout << "Invalid peak\n"; return 1; }
            bool found=false;
            for (int i=0; i<3; i++) {
                if (peak>=lower[i] && peak<=upper[i]) {
                    cout << "Probable group: " << group[i] << '\n'; found=true;
                }
            }
            if (!found) cout << "No matching group in this reference list\n";
        } else if (choice == 2) {
            for (int i=0; i<3; i++) cout << lower[i] << '-' << upper[i] << ": " << group[i] << '\n';
        } else if (choice != 0) cout << "Invalid choice\n";
    } while (choice != 0);
    return 0;
}
