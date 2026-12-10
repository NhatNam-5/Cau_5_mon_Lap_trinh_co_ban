#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Input: Chi phi bua an 88.67 USD; thue 6.75%; tip 20%
    // Output: Chi phi bua an, thue, tip va tong hoa don
    // Process:
    // B1: Khai bao cac bien
    double mealCost, taxRate, tipRate, tax, afterTax, tip, totalBill;

    // B2: Gan gia tri
    mealCost = 88.67;
    taxRate = 0.0675;
    tipRate = 0.20;

    // B3: Tinh tien thue
    tax = mealCost * taxRate;

    // B4: Tinh tong sau khi cong thue
    afterTax = mealCost + tax;

    // B5: Tinh tien tip tren tong sau thue
    tip = afterTax * tipRate;

    // B6: Tinh tong hoa don
    totalBill = afterTax + tip;

    // B7: In ket qua
    cout << fixed << setprecision(2);
    cout << "Meal Cost: $" << mealCost << endl;
    cout << "Tax: $" << tax << endl;
    cout << "Tip: $" << tip << endl;
    cout << "Total Bill: $" << totalBill << endl;
    return 0;
}