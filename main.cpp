#include <iostream>
#include <vector>
#include <string>
#include "Product.h"
#include "Payment.h"
#include "Bill.h"
#include "PurchaseOrder.h"
#include "SalesReport.h"
using namespace std;
int main() {
    vector<ElectronicProduct> products;
    vector<PurchaseOrder> orders;
    vector<Bill> bills;
    SalesReport report(0, 0.0);
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "    POS & INVENTORY SYSTEM MENU          \n";
        cout << "=========================================\n";
        cout << "1. Add Product & Warranty (Inheritance)\n";
        cout << "2. Create Purchase Order (Aggregation)\n";
        cout << "3. Create Bill & Payment (Composition)\n";
        cout << "4. Add Last Bill to Sales Report (Association)\n";
        cout << "5. View All Records\n";
        cout << "6. Exit\n";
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
                products.push_back(ElectronicProduct(id, name, stock, warranty));
                cout << "-> Product added!\n";
                break;
            }
            case 2: {
                if (products.empty()) {
                    cout << "-> Pehle Option 1 se koi Product add karo!\n";
                    break;
                }
                int po, qty;
                string supplier;
                cout << "Enter PO Number: ";
                cin >> po;
                cout << "Enter Supplier Name: ";
                getline(cin >> ws, supplier);
                cout << "Enter Order Quantity: ";
                cin >> qty;
                orders.push_back(PurchaseOrder(po, supplier, qty, &products.back()));
                cout << "-> Purchase Order created for: " << products.back().getName() << endl;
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
                bills.push_back(Bill(bId, amt, tax, tid, method, status));
                cout << "-> Bill #" << bId << " saved! Total: $" << bills.back().getFinalTotal() << endl;
                break;
            }
            case 4: {
                if (bills.empty()) {
                    cout << "-> Pehle Option 3 se koi Bill banao!\n";
                    break;
                }
                int qty;
                cout << "Enter quantity sold for last bill: ";
                cin >> qty;
                report.addBillToReport(bills.back(), qty);
                cout << "-> Report Updated | Total Items Sold: " << report.getTotalItemsSold()
                     << " | Total Revenue: $" << report.getTotalRevenue() << endl;
                break;
            }
            case 5: {
                cout << "--- PRODUCTS (" << products.size() << ") ---\n";
                for (int i = 0; i < products.size(); i++) {
                    cout << products[i].getId() << " | " << products[i].getName()
                         << " | Stock: " << products[i].getStock()
                         << " | Warranty: " << products[i].getWarranty() << "m\n";
                }
                cout << "\n--- PURCHASE ORDERS (" << orders.size() << ") ---\n";
                for (int i = 0; i < orders.size(); i++) {
                    orders[i].showOrderDetails();
                }
                cout << "\n--- BILLS (" << bills.size() << ") ---\n";
                for (int i = 0; i < bills.size(); i++) {
                    cout << "Bill #" << bills[i].getBillId()
                         << " | Total: $" << bills[i].getFinalTotal() << " | ";
                    bills[i].showPaymentInfo();
                }
                cout << "\n--- SALES REPORT ---\n";
                cout << "Items Sold: " << report.getTotalItemsSold()
                     << " | Revenue: $" << report.getTotalRevenue() << endl;
                break;
            }
            case 6:
                cout << "Exiting system...\n";
                break;
            default:
                cout << "Invalid choice! Please select 1 to 6.\n";
        }
    } while (choice != 6);
    return 0;
}
