#include <iostream>
using namespace std;

int main() {
    // Input: Binh xang 20 gallon; 23.5 mpg trong thanh pho; 28.9 mpg tren cao toc
    // Output: Quang duong di duoc trong thanh pho va tren cao toc
    // Process:
    // B1: Khai bao cac bien
    double tankGallons, cityMpg, highwayMpg;
    double cityDistance, highwayDistance;

    // B2: Gan gia tri
    tankGallons = 20;
    cityMpg = 23.5;
    highwayMpg = 28.9;

    // B3: Tinh quang duong
    cityDistance = tankGallons * cityMpg;
    highwayDistance = tankGallons * highwayMpg;

    // B4: In ket qua
    cout << "City distance: " << cityDistance << " miles" << endl;
    cout << "Highway distance: " << highwayDistance << " miles" << endl;

    return 0;
}