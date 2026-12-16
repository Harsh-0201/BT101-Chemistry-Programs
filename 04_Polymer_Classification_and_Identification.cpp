#include <iostream>
#include <string>
using namespace std;

int main() {
    string names[] = {"PVC", "PMMA", "Teflon", "Nylon-6", "Nylon-6,6", "Polyester", "Phenol-formaldehyde resin", "Urea-formaldehyde resin", "Buna-N", "Buna-S", "PLA", "PHBV"};
    string types[] = {"Thermoplastic", "Thermoplastic", "Thermoplastic", "Thermoplastic", "Thermoplastic", "Thermoplastic (PET)", "Thermosetting", "Thermosetting", "Elastomer (usually cross-linked)", "Elastomer (usually cross-linked)", "Biodegradable thermoplastic", "Biodegradable thermoplastic"};
    string monomers[] = {"Vinyl chloride", "Methyl methacrylate", "Tetrafluoroethylene", "Caprolactam", "Hexamethylenediamine and adipic acid", "Ethylene glycol and terephthalic acid (PET)", "Phenol and formaldehyde", "Urea and formaldehyde", "Butadiene and acrylonitrile", "Butadiene and styrene", "Lactic acid", "3-hydroxybutanoic acid and 3-hydroxypentanoic acid"};
    string properties[] = {"Chemical resistant and durable", "Transparent and rigid", "Low friction and chemically resistant", "Tough and abrasion resistant", "Strong and wear resistant", "Strong and lightweight", "Hard and heat resistant", "Rigid and good electrical insulator", "Oil resistant and flexible", "Abrasion resistant and elastic", "Biodegradable under suitable conditions", "Biodegradable and biocompatible"};
    string uses[] = {"Pipes and cable insulation", "Lenses and windows", "Non-stick coatings and seals", "Fibres and gears", "Bearings and ropes", "Textile fibres and bottles", "Electrical switches and handles", "Adhesives and electrical fittings", "Oil seals and fuel hoses", "Tyres and footwear", "Compostable packaging", "Medical materials and packaging"};
    string name;
    int choice;
    do {
        cout << "\n1. Identify polymer by name\n2. List biodegradable polymers\n0. Exit\nChoice: ";
        if (!(cin >> choice)) return 1;
        if (choice == 1) {
            for (int i=0; i<12; i++) cout << names[i] << '\n';
            cout << "Enter polymer name exactly as listed: ";
            cin >> ws; getline(cin, name);
            int found = -1;
            for (int i=0; i<12; i++) if (name == names[i]) found=i;
            if (found == -1) cout << "Polymer not found\n";
            else {
                cout << "Type: " << types[found] << '\n';
                cout << "Monomer(s): " << monomers[found] << '\n';
                cout << "Properties: " << properties[found] << '\n';
                cout << "Applications: " << uses[found] << '\n';
            }
        } else if (choice == 2) cout << "PLA and PHBV are biodegradable polymers.\n";
        else if (choice != 0) cout << "Invalid choice\n";
    } while (choice != 0);
    return 0;
}
