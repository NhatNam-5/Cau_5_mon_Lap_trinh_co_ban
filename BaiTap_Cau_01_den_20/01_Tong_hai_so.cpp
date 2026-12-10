#include <iostream>
using namespace std;

int main() {
    // Input: Hai so nguyen 50 va 100
    // Output: Tong cua hai so - total
    // Process:
    // B1: Khai bao cac bien
    int number1, number2, total;

    // B2: Gan gia tri
    number1 = 50;
    number2 = 100;

    // B3: Tinh tong
    total = number1 + number2;

    // B4: In ket qua
    cout << "Total: " << total << endl;
    return 0;
}