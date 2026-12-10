#include <iostream>
using namespace std;

int main() {
    // Input: Muc nuoc bien tang 1.5 mm moi nam
    // Output: Muc tang sau 5, 7 va 10 nam
    // Process:
    // B1: Khai bao cac bien
    double risePerYear, rise5Years, rise7Years, rise10Years;

    // B2: Gan gia tri
    risePerYear = 1.5;

    // B3: Tinh muc tang
    rise5Years = risePerYear * 5;
    rise7Years = risePerYear * 7;
    rise10Years = risePerYear * 10;

    // B4: In ket qua
    cout << "After 5 years: " << rise5Years << " mm" << endl;
    cout << "After 7 years: " << rise7Years << " mm" << endl;
    cout << "After 10 years: " << rise10Years << " mm" << endl;

    return 0;
}