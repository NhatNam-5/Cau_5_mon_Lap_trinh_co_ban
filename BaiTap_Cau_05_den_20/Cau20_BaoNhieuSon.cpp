#include <iostream>
using namespace std;

int main() {
    // Input: Hang rao cao 6 feet, dai 100 feet; 2 lop son; 340 feet vuong/gallon
    // Output: So gallon son can dung
    // Process:
    // B1: Khai bao cac bien
    double fenceHeight, fenceLength, coveragePerGallon;
    double numberOfCoats, totalArea, gallonsNeeded;
    // B2: Gan gia tri
    fenceHeight = 6;
    fenceLength = 100;
    coveragePerGallon = 340;
    numberOfCoats = 2;
    // B3: Tinh dien tich can son cho hai lop
    totalArea = fenceHeight * fenceLength * numberOfCoats;
    // B4: Tinh so gallon son can dung
    gallonsNeeded = totalArea / coveragePerGallon;
    // B5: In ket qua
    cout << "Gallons of paint needed: " << gallonsNeeded << endl;
    cout << "Approximate whole gallons to buy: "
         << static_cast<int>(gallonsNeeded + 0.999999) << endl;
    return 0;
}