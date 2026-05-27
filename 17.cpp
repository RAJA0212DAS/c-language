#include <iostream>
using namespace std;

class Car {
    int product_id;
    float price;
public:
    void setData(int id, float p) {
        product_id = id;
        price = p;
    }
    void display() {
        cout << "Car Product ID: " << product_id << ", Price: " << price << endl;
    }
};

int main() {
    Car c1, c2;
    c1.setData(101, 550000);
    c2.setData(102, 720000);

    cout << "Car Details:" << endl;
    c1.display();
    c2.display();

    return 0;
}
