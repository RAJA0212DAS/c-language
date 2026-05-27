#include <iostream>
using namespace std;

class Car {
    int product_id;
    float price;

public:
    void accept() {
        cout << "Enter product id: ";
        cin >> product_id;
        cout << "Enter price: ";
        cin >> price;
    }

    void display() {
        cout << "Product ID: " << product_id << ", Price: " << price << endl;
    }
};

int main() {
    Car c1, c2;

    cout << "Enter details of Car 1:\n";
    c1.accept();
    cout << "Enter details of Car 2:\n";
    c2.accept();

    cout << "\nCar Details:\n";
    c1.display();
    c2.display();

    return 0;
}
