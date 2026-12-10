#include <iostream>
using namespace std;

int main() {
    // Input: New York 85 F; Denver 88 F; Phoenix 106 F; tang 2%
    // Output: Nhiet do moi cua tung thanh pho
    // Process:
    // B1: Khai bao cac bien
    double newYorkTemp, denverTemp, phoenixTemp;
    const double increaseRate = 0.02;
    // B2: Gan nhiet do ban dau
    newYorkTemp = 85;
    denverTemp = 88;
    phoenixTemp = 106;
    // B3: Tang moi nhiet do len 2%
    newYorkTemp = newYorkTemp * (1 + increaseRate);
    denverTemp = denverTemp * (1 + increaseRate);
    phoenixTemp = phoenixTemp * (1 + increaseRate);
    // B4: In ket qua
    cout << "New York: " << newYorkTemp << " degrees F" << endl;
    cout << "Denver: " << denverTemp << " degrees F" << endl;
    cout << "Phoenix: " << phoenixTemp << " degrees F" << endl;
    return 0;
}