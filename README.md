# BT101 Engineering Chemistry - C++ Programs

Eight independent console programs for first-semester Engineering Chemistry. Each file has its own `main()` and should be compiled separately.

| No. | Assignment |
|---|---|
| 1 | Water Analysis and Hardness Calculation |
| 2 | Boiler Water Treatment and Softening |
| 3 | Lubricants and Their Properties |
| 4 | Polymer Classification and Identification |
| 5 | Periodic Properties and Electronic Configuration |
| 6 | Wavelength to Frequency Conversion |
| 7 | Beer-Lambert Law Calculator (UV Spectroscopy) |
| 8 | IR Functional Group Identification |

Example compilation with g++ (C++11 or newer):

```sh
g++ 01_Water_Analysis_and_Hardness.cpp -o assignment1
./assignment1
```

On Windows PowerShell, use `g++ 01_Water_Analysis_and_Hardness.cpp -o assignment1.exe` and `./assignment1.exe`.

## Notes
- Assignment 1 uses hardness categories 0–60, >60–120, >120–180 and >180 mg/L as CaCO3. Enter temporary and permanent hardness separately for percentages.
- Assignment 2 uses four common anhydrous salts in mg/L and pure hydrated lime (Ca(OH)2) and soda ash (Na2CO3); it assumes no other treatment demand or purity correction.
- Assignment 3 follows ASTM D2270 formulas; for viscosity at 100 C of 2–70 cSt, use the correct tabulated L and H reference values (the 10 cSt example is built in). The other range uses the standard polynomial. https://store.astm.org/d2270-24.html
- Assignment 4 uses PET as the polyester example. Buna-N and Buna-S are elastomers, not ordinary thermoplastics. Names are case-sensitive.
- Assignment 5 is an introductory Aufbau model with common ground-state exceptions; predictions for superheavy elements and block conventions are simplified. Valence count is the outermost occupied shell, not a full transition-metal bonding valence count.
- Assignment 6 uses 3.0e8 m/s for the speed of light.
- Assignment 8 uses illustrative IR ranges; the carbonyl peak around 1700 cm^-1 is represented by 1650–1750 cm^-1. Identification is probable, not definitive.
