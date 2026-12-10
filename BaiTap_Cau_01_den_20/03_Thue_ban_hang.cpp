#include <iostream>
using namespace std;

int main() {
    // Input: 95; 0.04; 0.02
    // Output: Tong thue - totalTax
    // Process:
    // B1: Khai bao cac bien
    double cash, percentStateTax, percentCountryTax, totalTax;

    // B2: Gan gia tri
    cash = 95;
    percentStateTax = 0.04;
    percentCountryTax = 0.02;

    // B3: Tinh thue tieu bang
    double stateTax = cash * percentStateTax;

    // B4: Tinh thue quan
    double countryTax = cash * percentCountryTax;

    // B5: Tinh tong thue
    totalTax = stateTax + countryTax;

    // B6: In ket qua
    cout << "Total Tax: " << totalTax << endl;
    return 0;
}