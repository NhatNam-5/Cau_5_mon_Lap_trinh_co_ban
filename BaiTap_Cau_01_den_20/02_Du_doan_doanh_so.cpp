#include <iostream>
using namespace std;

int main() {
    // Input: Doanh thu 8.6 trieu USD; ty le 58%
    // Output: Doanh thu cua phong sale East Coast
    // Process:
    // B1: Khai bao cac bien
    double totalSales, eastCoastPercent, eastCoastSales;

    // B2: Gan gia tri
    totalSales = 8600000.0;
    eastCoastPercent = 0.58;

    // B3: Tinh doanh thu phong East Coast
    eastCoastSales = totalSales * eastCoastPercent;

    // B4: In ket qua
    cout << "East Coast Sales: $" << eastCoastSales << endl;
    return 0;
}