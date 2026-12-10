#include <iostream>
using namespace std;

int main() {
    // Input: 2200 USD moi ky; 26 ky luong moi nam
    // Output: Tong tien luong hang nam - annualPay
    // Process:
    // B1: Khai bao cac bien
    double payPerPeriod, periodsPerYear, annualPay;

    // B2: Gan gia tri
    payPerPeriod = 2200;
    periodsPerYear = 26;

    // B3: Tinh tong tien luong hang nam
    annualPay = payPerPeriod * periodsPerYear;

    // B4: In ket qua
    cout << "Annual Pay: $" << annualPay << endl;

    return 0;
}