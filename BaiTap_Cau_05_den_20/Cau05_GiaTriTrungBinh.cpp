#include <iostream>
using namespace std;

int main() {
    // Input: 28, 32, 37, 24, 33
    // Output: Gia tri trung binh - average
    // Process:
    // B1: Khai bao cac bien
    double number1, number2, number3, number4, number5;
    double sum, average;

    // B2: Gan gia tri
    number1 = 28;
    number2 = 32;
    number3 = 37;
    number4 = 24;
    number5 = 33;

    // B3: Tinh tong
    sum = number1 + number2 + number3 + number4 + number5;

    // B4: Tinh gia tri trung binh
    average = sum / 5;

    // B5: In ket qua
    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;

    return 0;
}