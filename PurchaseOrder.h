#ifndef PURCHASEORDER_H
#define PURCHASEORDER_H
 #include<iostream>
#include<string>
using namespace std;
class PurchaseOrder {
private:
    int poNumber;
    string supplierName;
    int orderQty;
    Product* product; 
public:
    PurchaseOrder(int po, string name, int qty, Product* p) {
        poNumber = po;
        supplierName = name;
        orderQty = qty;
        product = p;
    }
    ~PurchaseOrder() {
        cout << "Purchase Order closed.\n";
    }
    void setPoDetails(int po, string name, int qty) {
        poNumber = po;
        supplierName = name;
        orderQty = qty;
    }
    void showOrderDetails() {
        cout << "PO #" << poNumber << " | Supplier: " << supplierName
             << " | Qty: " << orderQty
             << " | Ordered Item: " << product->getName() << endl;
    }
};
#endif
