#include <iostream>
using namespace std;

int main() {
    // Input: 1 mau dat = 43560 feet vuong; dien tich khu dat = 391876 feet vuong
    // Output: So mau dat
    // Process:
    // B1: Khai bao cac bien
    double squareFeetPerAcre, landArea, acres;

    // B2: Gan gia tri
    squareFeetPerAcre = 43560;
    landArea = 391876;

    // B3: Tinh so mau dat
    acres = landArea / squareFeetPerAcre;

    // B4: In ket qua
    cout << "Number of acres: " << acres << endl;

    return 0;
}