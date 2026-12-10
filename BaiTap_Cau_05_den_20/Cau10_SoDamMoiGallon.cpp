#include <iostream>
using namespace std;

int main() {
    // Input: 15 gallon xang; di duoc 375 dam
    // Output: So dam tren moi gallon - milesPerGallon
    // Process:
    // B1: Khai bao cac bien
    double gallons, miles, milesPerGallon;

    // B2: Gan gia tri
    gallons = 15;
    miles = 375;

    // B3: Tinh so dam tren moi gallon
    milesPerGallon = miles / gallons;

    // B4: In ket qua
    cout << "Miles per Gallon: " << milesPerGallon << endl;

    return 0;
}