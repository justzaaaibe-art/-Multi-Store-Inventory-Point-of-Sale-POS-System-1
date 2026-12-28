#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
using namespace std;
class Product {
protected:
    int id;
    string name;
    int stock;
public:
    Product(int i, string n, int s) {
        id = i;
        name = n;
        stock = s;
    }
    ~Product() {
        cout << "Product record closed: " << name << endl;
    }
    void setId(int i) { id = i; }
    void setName(string n) { name = n; }
    void setStock(int s) { stock = s; }
    int getId() { return id; }
    string getName() { return name; }
    int getStock() { return stock; }
};
class ElectronicProduct : public Product {
private:
    int warrantyMonths; 
public:
    ElectronicProduct(int i, string n, int s, int w) : Product(i, n, s) {
        warrantyMonths = w;
    }
    ~ElectronicProduct() {
        cout << "ElectronicProduct warranty record closed.\n";
    }
    void setWarranty(int w) { warrantyMonths = w; }
    int getWarranty() { return warrantyMonths; }
};
#endif
