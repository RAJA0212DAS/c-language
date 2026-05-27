#include <iostream>
#include <vector>
using namespace std;

class Item {
public:
    string name;
    double price;
    int quantity;

    Item(string n, double p, int q) {
        name = n;
        price = p;
        quantity = q;
    }

    double totalCost() {
        return price *  quantity;
    }
};

class ShoppingList {
private:
    vector<Item> items;

public:
    void addItem(string name, double price, int qty) {
        items.push_back(Item(name, price, qty));
    }

    void removeItem(string name) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].name == name) {
                items.erase(items.begin() + i);
                cout << name << " removed from the list." << endl;
                return;
            }
        }
        cout << "Item not found!" << endl;
    }

    void displayList() {
        cout << "Shopping List:" << endl;
        for (auto &item : items) {
            cout << "- " << item.name << " | Price: " << item.price
                 << " | Quantity: " << item.quantity
                 << " | Total: " << item.totalCost() << endl;
        }
    }

    void totalValue() {
        double sum = 0;
        for (auto &item : items)
            sum += item.totalCost();
        cout << "Total Value of List: " << sum << endl;
    }
};

int main() {
    ShoppingList list;
    list.addItem("Milk", 50, 2);
    list.addItem("Bread", 30, 1);
    list.addItem("Eggs", 5, 12);

    list.displayList();
    list.totalValue();

    list.removeItem("Bread");
    list.displayList();
    list.totalValue();

    return 0;
}