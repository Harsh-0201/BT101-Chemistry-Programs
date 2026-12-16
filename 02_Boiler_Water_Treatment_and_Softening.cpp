#include <iostream>
using namespace std;

int main() {
    double water, ca1, mg1, ca2, mg2, lime, soda;
    int choice;
    cout << "Lime-Soda process calculation\n";
    cout << "Volume of water (litres): "; cin >> water;
    cout << "Ca(HCO3)2 concentration (mg/L): "; cin >> ca1;
    cout << "Mg(HCO3)2 concentration (mg/L): "; cin >> mg1;
    cout << "CaSO4 concentration (mg/L): "; cin >> ca2;
    cout << "MgSO4 concentration (mg/L): "; cin >> mg2;
    if (!cin || water <= 0 || ca1 < 0 || mg1 < 0 || ca2 < 0 || mg2 < 0) {
        cout << "Invalid input\n"; return 1;
    }
    // Stoichiometric requirement for pure hydrated lime and soda ash.
    lime = (ca1/162.0 + 2*mg1/146.0 + mg2/120.0)*74*water/1000;
    soda = (ca2/136.0 + mg2/120.0)*106*water/1000;
    cout << "Lime (Ca(OH)2): " << lime << " g\n";
    cout << "Soda (Na2CO3): " << soda << " g\n";
    cout << "Total chemicals: " << lime+soda << " g\n";
    do {
        cout << "\n1. Lime-Soda\n2. Zeolite\n3. Ion Exchange\n0. Exit\nChoice: ";
        if (!(cin >> choice)) return 1;
        switch (choice) {
            case 1: cout << "Precipitation of calcium carbonate and magnesium hydroxide.\nAdvantage: Economical for large quantities of water.\n"; break;
            case 2: cout << "Sodium zeolite exchanges sodium ions for calcium and magnesium ions.\nAdvantage: Easy regeneration with brine.\n"; break;
            case 3: cout << "Cation and anion exchange resins remove dissolved ions.\nAdvantage: Produces demineralized water.\n"; break;
            case 0: break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 0);
    return 0;
}
