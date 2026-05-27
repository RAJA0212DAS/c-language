#include <iostream>
#include <string>
using namespace std;
class Employee {
protected:
    string name;
    int id;
    float basic_salary;
public:
    void getData() {
        cout << "Enter employee name: ";
        cin >> name;
        cout << "Enter employee ID: ";
        cin >> id;
        cout << "Enter basic salary: ";
        cin >> basic_salary;
    }
    void display() {
        cout << "\nEmployee Name: " << name;
        cout << "\nEmployee ID: " << id;
        cout << "\nBasic Salary: " << basic_salary;
    }
};
class Manager : public Employee {
    float allowance;
public:
    void getManagerData() {
        getData();
        cout << "Enter allowance: ";
        cin >> allowance;
    }
    float calculateSalary() {
        return basic_salary + allowance;
    }
    void displayManagerData() {
        display();
        cout << "\nAllowance: " << allowance;
        cout << "\nTotal Salary: " << calculateSalary();
    }
};
int main() {
    Manager m;
    m.getManagerData();
    m.displayManagerData();
    return 0;
}