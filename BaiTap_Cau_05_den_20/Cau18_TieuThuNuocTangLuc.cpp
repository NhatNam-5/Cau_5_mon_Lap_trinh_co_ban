#include <iostream>
using namespace std;

int main() {
    // Input: 16500 khach hang; 15% mua nuoc tang luc; 58% trong so do thich vi cam
    // Output: So khach hang mua nuoc tang luc va so khach thich vi cam
    // Process:
    // B1: Khai bao cac bien
    double surveyedCustomers, energyDrinkRate, orangeRate;
    double energyDrinkCustomers, orangeCustomers;
    // B2: Gan gia tri
    surveyedCustomers = 16500;
    energyDrinkRate = 0.15;
    orangeRate = 0.58;
    // B3: Tinh so khach mua nuoc tang luc
    energyDrinkCustomers = surveyedCustomers * energyDrinkRate;
    // B4: Tinh so khach thich vi cam trong nhom tren
    orangeCustomers = energyDrinkCustomers * orangeRate;
    // B5: In ket qua
    cout << "Energy drink customers: " << energyDrinkCustomers << endl;
    cout << "Orange flavor customers: " << orangeCustomers << endl;
    return 0;
}