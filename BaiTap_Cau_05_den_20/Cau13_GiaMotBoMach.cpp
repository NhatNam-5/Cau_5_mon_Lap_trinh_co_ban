#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Input: Chi phi bo mach 14.95 USD; loi nhuan 35%
    // Output: Gia ban - sellingPrice
    // Process:
    // B1: Khai bao cac bien
    double cost, profitRate, profit, sellingPrice;

    // B2: Gan gia tri
    cost = 14.95;
    profitRate = 0.35;

    // B3: Tinh loi nhuan
    profit = cost * profitRate;

    // B4: Tinh gia ban
    sellingPrice = cost + profit;

    // B5: In ket qua
    cout << fixed << setprecision(2);
    cout << "Selling Price: $" << sellingPrice << endl;

    return 0;
}