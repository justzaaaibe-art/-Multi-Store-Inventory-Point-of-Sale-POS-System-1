#ifndef BILL_H
#define BILL_H

#include <iostream>
using namespace std;
class Bill {
private:
    int billId;
    double amount;
    double tax;
    Payment pay; 
public:
    Bill(int id, double amt, double t, int tid, string method, string status)
        : billId(id), amount(amt), tax(t), pay(tid, method, status) {}
    ~Bill() {
        cout << "Bill closed.\n";
    }
    void setBillId(int id) { billId = id; }
    void setAmount(double amt) { amount = amt; }
    void setTax(double t) { tax = t; }
    void setPaymentDetails(int tid, string m, string s) {
        pay.setTransactionId(tid);
        pay.setMethod(m);
        pay.setStatus(s);
    }
    int getBillId() { return billId; }
    double getFinalTotal() { return amount + tax; } // Total bill calculate kar ke deta hai
    void showPaymentInfo() {
        cout << "Payment #" << pay.getTransactionId()
             << " (" << pay.getMethod() << ") - Status: " << pay.getStatus() << endl;
    }
};
#endif
