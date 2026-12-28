#include<iostream>
#include "Product.h"
#include "Bill.h"
#include "PurchaseOrder.h"
#include "Payment.h"
#include "SalesReport.h"
using namespace std;
int main() {
    ElectronicProduct laptop(0, "None", 0, 0);
    PurchaseOrder po1(0, "None", 0, &laptop); 
    Bill b1(0, 0.0, 0.0, 0, "None", "Pending");
    SalesReport report(0, 0.0);
    int choice; 
    do {
        cout << "\n=========================================\n";
        cout << "    POS & INVENTORY SYSTEM MENU          \n";
        cout << "=========================================\n";
        cout << "1. Product & Warranty (Inheritance)\n";
        cout << "2. Purchase Order (Aggregation)\n";
        cout << "3. Billing & Payment (Composition)\n";
        cout << "4. Sales Report (Association)\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cout << endl;
        switch (choice) {
            case 1: {
                int id, stock, warranty;
                string name;
                cout << "Enter Product ID: ";
                cin >> id;
                cout << "Enter Product Name: ";
                getline(cin >> ws, name); 
                cout << "Enter Stock: ";
                cin >> stock;
                cout << "Enter Warranty (months): ";
                cin >> warranty;
                laptop.setId(id);
                laptop.setName(name);
                laptop.setStock(stock);
                laptop.setWarranty(warranty);
                cout << "-> Saved: " << laptop.getName()
                     << " (ID: " << laptop.getId()
                     << ") | Stock: " << laptop.getStock()
                     << " | Warranty: " << laptop.getWarranty() << " months\n";
                break;
            }
            case 2: {
                int po, qty;
                string supplier;
                cout << "Enter PO Number: ";
                cin >> po;
                cout << "Enter Supplier Name: ";
                getline(cin >> ws, supplier);
                cout << "Enter Order Quantity: ";
                cin >> qty;
                po1.setPoDetails(po, supplier, qty);
                cout << "-> ";
                po1.showOrderDetails();
                break;
            }
            case 3: {
                int bId, tid;
                double amt, tax;
                string method, status;
                cout << "Enter Bill ID: ";
                cin >> bId;
                cout << "Enter Amount: ";
                cin >> amt;
                cout << "Enter Tax: ";
                cin >> tax;
                cout << "Enter Transaction ID: ";
                cin >> tid;
                cout << "Enter Payment Method (Cash/Card): ";
                cin >> method;
                cout << "Enter Payment Status (Pending/Approved): ";
                cin >> status;
                b1.setBillId(bId);
                b1.setAmount(amt);
                b1.setTax(tax);
                b1.setPaymentDetails(tid, method, status);
                cout << "-> Bill #" << b1.getBillId()
                     << " | Total: $" << b1.getFinalTotal() << endl;
                cout << "-> ";
                b1.showPaymentInfo();
                break;
            }
            case 4: {
                int qty;
                cout << "Enter quantity sold for current bill: ";
                cin >> qty;
                report.addBillToReport(b1, qty);
                cout << "-> Total Items Sold: " << report.getTotalItemsSold()
                     << " | Total Revenue: $" << report.getTotalRevenue() << endl;
                break;
            }
            case 5:
                cout << "Exiting system...\n";
                break;
            default:
                cout << "Invalid choice! Please select 1 to 5.\n";
        }
    } while (choice != 5);
    return 0;
}
#endif
