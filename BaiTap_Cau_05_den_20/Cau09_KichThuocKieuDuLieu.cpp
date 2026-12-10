#include <iostream>
using namespace std;

int main() {
    // Input: Cac kieu du lieu char, int, float, double
    // Output: Kich thuoc bo nho cua tung kieu du lieu
    // Process:
    // B1: Su dung toan tu sizeof de lay kich thuoc
    // B2: In ket qua theo byte
    cout << "Size of char: " << sizeof(char) << " byte(s)" << endl;
    cout << "Size of int: " << sizeof(int) << " byte(s)" << endl;
    cout << "Size of float: " << sizeof(float) << " byte(s)" << endl;
    cout << "Size of double: " << sizeof(double) << " byte(s)" << endl;

    return 0;
}