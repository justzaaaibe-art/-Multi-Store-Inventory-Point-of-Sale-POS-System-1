class PurchaseOrder {
private:
    int poNumber;
    string supplierName;
    int orderQty;
    Product* product; // Aggregation: sirf bahar wale Product ki taraf ishara (link) hai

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
        // product->getName() ka matlab: linked Product se uska naam mango
        cout << "PO #" << poNumber << " | Supplier: " << supplierName
             << " | Qty: " << orderQty
             << " | Ordered Item: " << product->getName() << endl;
    }
};
