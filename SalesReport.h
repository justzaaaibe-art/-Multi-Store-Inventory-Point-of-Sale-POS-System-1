#ifndef SALESREPORT_H
#define SALESREPORT_H
#include <iostream>
#include "Bill.h"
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
    void addBillToReport(Bill& b, int qty) {
        totalItemsSold += qty;
        totalRevenue += b.getFinalTotal();
    }
    int getTotalItemsSold() { return totalItemsSold; }
    double getTotalRevenue() { return totalRevenue; }
};
#endif
