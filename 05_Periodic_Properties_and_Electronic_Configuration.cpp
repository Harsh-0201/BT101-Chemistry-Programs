#include <iostream>
#include <string>
using namespace std;

int main() {
    string orbitals[] = {"1s","2s","2p","3s","3p","4s","3d","4p","5s","4d","5p","6s","4f","5d","6p","7s","5f","6d","7p"};
    int capacity[] = {2,2,6,2,6,2,10,6,2,10,6,2,14,10,6,2,14,10,6};
    string symbols[] = {"H","He","Li","Be","B","C","N","O","F","Ne","Na","Mg","Al","Si","P","S","Cl","Ar","K","Ca"};
    int choice, z;
    cout << "1. Find electronic configuration\n2. First 20 elements\nChoice: ";
    cin >> choice;
    if (choice != 1 && choice != 2) return 1;
    int start=1, end=20;
    if (choice == 1) {
        cout << "Atomic number (1-118): "; cin >> z;
        if (!cin || z < 1 || z > 118) { cout << "Invalid atomic number\n"; return 1; }
        start=z; end=z;
    }
    for (z=start; z<=end; z++) {
        int electrons[19], left=z;
        for (int i=0; i<19; i++) {
            electrons[i] = left < capacity[i] ? left : capacity[i];
            left -= electrons[i];
        }
        // Common ground-state exceptions to the simple Aufbau order.
        if (z==24 || z==29) { electrons[5]--; electrons[6]++; }
        if (z==41 || z==42 || z==44 || z==45 || z==47) { electrons[8]--; electrons[9]++; }
        if (z==46) { electrons[8]-=2; electrons[9]+=2; }
        if (z==57 || z==58 || z==64) { electrons[12]--; electrons[13]++; }
        if (z==78 || z==79) { electrons[11]--; electrons[13]++; }
        if (z==89 || z==91 || z==92 || z==93 || z==96) { electrons[16]--; electrons[17]++; }
        if (z==90) { electrons[16]-=2; electrons[17]+=2; }
        if (z==103) { electrons[17]--; electrons[18]++; }
        int period=1;
        if (z>86) period=7;
        else if (z>54) period=6;
        else if (z>36) period=5;
        else if (z>18) period=4;
        else if (z>10) period=3;
        else if (z>2) period=2;
        char block='s';
        int last=0, valence=0, outer=0;
        cout << "\nAtomic number: " << z;
        if (z<=20) cout << " (" << symbols[z-1] << ")";
        cout << "\nConfiguration: ";
        for (int i=0; i<19; i++) if (electrons[i]>0) {
            cout << orbitals[i] << '^' << electrons[i] << ' ';
            last=i;
            int shell=orbitals[i][0]-'0';
            if (shell>outer) outer=shell;
        }
        for (int i=0; i<19; i++) if (orbitals[i][0]-'0'==outer) valence+=electrons[i];
        block=orbitals[last][1];
        if ((z>=58 && z<=71) || (z>=90 && z<=103)) block='f';
        if (z==57 || z==89) block='d';
        cout << "\nPeriod: " << period << "\nBlock: " << block << "\nOuter-shell valence electrons: " << valence << '\n';
        if (block=='f') cout << "Inner-transition element\n";
        else if (z==30 || z==48 || z==80 || z==112) cout << "d-block element (group 12; not a typical transition element)\n";
        else if (block=='d') cout << "Transition element\n";
        else cout << "Representative element\n";
    }
    return 0;
}
