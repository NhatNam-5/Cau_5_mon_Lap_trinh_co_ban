#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Input: Gia 5 mon hang; thue ban hang 7%
    // Output: Gia tung mon, tam tinh, thue va tong phai tra
    // Process:
    // B1: Khai bao cac bien
    double item1, item2, item3, item4, item5;
    double subtotal, tax, total;
    const double taxRate = 0.07;

    // B2: Gan gia tri
    item1 = 15.59;
    item2 = 24.59;
    item3 = 6.59;
    item4 = 12.59;
    item5 = 3.59;

    // B3: Tinh tong tam tinh
    subtotal = item1 + item2 + item3 + item4 + item5;

    // B4: Tinh thue va tong phai tra
    tax = subtotal * taxRate;
    total = subtotal + tax;

    // B5: In ket qua
    cout << fixed << setprecision(2);
    cout << "Item 1: $" << item1 << endl;
    cout << "Item 2: $" << item2 << endl;
    cout << "Item 3: $" << item3 << endl;
    cout << "Item 4: $" << item4 << endl;
    cout << "Item 5: $" << item5 << endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Tax: $" << tax << endl;
    cout << "Total: $" << total << endl;

    return 0;
}