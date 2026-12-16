#include <iostream>
using namespace std;

int main() {
    double sample, edta, molarity, hardness, temporary, permanent;
    cout << "Water hardness calculation\n";
    cout << "Water sample (mL): "; cin >> sample;
    cout << "EDTA used (mL): "; cin >> edta;
    cout << "EDTA molarity: "; cin >> molarity;
    if (!cin || sample <= 0 || edta < 0 || molarity < 0) {
        cout << "Invalid input\n"; return 1;
    }
    hardness = edta * molarity * 100000 / sample;
    cout << "Total hardness = " << hardness << " mg/L as CaCO3\n";
    if (hardness <= 60) cout << "Soft water\n";
    else if (hardness <= 120) cout << "Moderately hard water\n";
    else if (hardness <= 180) cout << "Hard water\n";
    else cout << "Very hard water\n";
    cout << "Enter temporary and permanent hardness (mg/L): ";
    cin >> temporary >> permanent;
    if (!cin || temporary < 0 || permanent < 0 || temporary + permanent <= 0) {
        cout << "Cannot calculate percentages\n"; return 1;
    }
    cout << "Temporary hardness: " << 100 * temporary / (temporary + permanent) << "%\n";
    cout << "Permanent hardness: " << 100 * permanent / (temporary + permanent) << "%\n";
    return 0;
}
