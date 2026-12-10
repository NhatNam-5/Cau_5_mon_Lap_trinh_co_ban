#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Input: 750 co phieu; 35 USD/co phieu; hoa hong 2%
    // Output: Tien mua co phieu, hoa hong va tong thanh toan
    // Process:
    // B1: Khai bao cac bien
    double shares, pricePerShare, commissionRate;
    double stockCost, commission, totalPaid;
    // B2: Gan gia tri
    shares = 750;
    pricePerShare = 35.00;
    commissionRate = 0.02;
    // B3: Tinh tien mua co phieu
    stockCost = shares * pricePerShare;
    // B4: Tinh hoa hong
    commission = stockCost * commissionRate;
    // B5: Tinh tong tien thanh toan
    totalPaid = stockCost + commission;
    // B6: In ket qua
    cout << fixed << setprecision(2);
    cout << "Stock Cost: $" << stockCost << endl;
    cout << "Commission: $" << commission << endl;
    cout << "Total Paid: $" << totalPaid << endl;
    return 0;
}