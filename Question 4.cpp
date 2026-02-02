#include <iostream>
using namespace std;

class StationeryShop {
private:
    string productNames[100];   
    double productPrices[100];  
    int productCount;            
public:
    StationeryShop() {
        productCount = 0;
    }

    void addProduct() {
        if (productCount >= 100) {
            cout << "Cannot add more products. Shop is full!\n";
            return;
        }

        string name;
        double price;
        cin.ignore(); 
        cout << "Enter product name: ";
        getline(cin, name);
        cout << "Enter product price: ";
        cin >> price;

        productNames[productCount] = name;
        productPrices[productCount] = price;
        productCount++;

        cout << "Product added successfully!\n";
    }

    void showProducts() {
        if (productCount == 0) {
            cout << "No products available in shop.\n";
            return;
        }

        cout << "\nAvailable Products:\n";
        for (int i = 0; i < productCount; i++) {
            cout << i + 1 << ". " << productNames[i]
                 << " - Rs. " << productPrices[i] << endl;
        }
    }

    void modifyPrice() {
        if (productCount == 0) {
            cout << "No products to modify.\n";
            return;
        }

        showProducts();
        int choice;
        cout << "Enter product number to change price: ";
        cin >> choice;

        if (choice < 1 || choice > productCount) {
            cout << "Invalid product number.\n";
            return;
        }

        double newPrice;
        cout << "Enter new price for " << productNames[choice - 1] << ": ";
        cin >> newPrice;
        productPrices[choice - 1] = newPrice;

        cout << "Price updated successfully!\n";
    }

    void createReceipt() {
        if (productCount == 0) {
            cout << "No products in shop.\n";
            return;
        }

        int n;
        cout << "Enter number of different products customer bought: ";
        cin >> n;

        int productNums[n];
        int quantities[n];
        double totalAmount = 0;

        for (int i = 0; i < n; i++) {
            showProducts();
            cout << "Enter product number for item " << i + 1 << ": ";
            cin >> productNums[i];
            if (productNums[i] < 1 || productNums[i] > productCount) {
                cout << "Invalid product number! Skipping.\n";
                quantities[i] = 0;
                continue;
            }

            cout << "Enter quantity for " << productNames[productNums[i] - 1] << ": ";
            cin >> quantities[i];
            totalAmount += quantities[i] * productPrices[productNums[i] - 1];
        }

        cout << "\n--- RECEIPT ---\n";
        for (int i = 0; i < n; i++) {
            if (quantities[i] > 0) {
                int idx = productNums[i] - 1;
                cout << productNames[idx] << " x " << quantities[i]
                     << " = Rs. " << productPrices[idx] * quantities[i] << endl;
            }
        }
        cout << "Total Amount: Rs. " << totalAmount << endl;
    }
};

int main() {
    StationeryShop shop;
    int option;

    do {
        cout << "\n=== Stationery Shop Menu ===\n";
        cout << "1. Add Product\n";
        cout << "2. View Products\n";
        cout << "3. Edit Product Price\n";
        cout << "4. Create Receipt\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;

        switch (option) {
        case 1:
            shop.addProduct();
            break;
        case 2:
            shop.showProducts();
            break;
        case 3:
            shop.modifyPrice();
            break;
        case 4:
            shop.createReceipt();
            break;
        case 5:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (option != 5);

    return 0;
}

