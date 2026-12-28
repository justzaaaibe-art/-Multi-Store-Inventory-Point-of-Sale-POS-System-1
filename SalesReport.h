#ifndef SALESREPORT_H
#define SALESREPORT_H

#include <iostream>
using namespace std;
class SalesReport {
private:
    int totalItemsSold;
    double totalRevenue;
public:
    SalesReport(int items, double rev) {
        totalItemsSold = items;
        totalRevenue = rev;
    }
    ~SalesReport() {
        cout << "SalesReport closed.\n";
    }
    // Association: Bill ko sirf total jama karne ke liye parameter mein pass kiya gaya hai
    void addBillToReport(Bill& b, int qty) {
        totalItemsSold += qty;
        totalRevenue += b.getFinalTotal();
    }
    int getTotalItemsSold() { return totalItemsSold; }
    double getTotalRevenue() { return totalRevenue; }
};
#endif
