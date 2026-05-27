#include <iostream>
using namespace std;

class Student {
    int roll;
    int marks[5];
public:
    void setData() {
        cout << "Enter Roll Number: ";
        cin >> roll;
        cout << "Enter marks of 5 subjects: ";
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }
    }
    void displayTotal() {
        int total = 0;
        for (int i = 0; i < 5; i++)
            total += marks[i];
        cout << "Roll Number: " << roll << ", Total Marks = " << total << endl;
    }
};

int main() {
    Student s1;
    s1.setData();
    s1.displayTotal();
    return 0;
}
