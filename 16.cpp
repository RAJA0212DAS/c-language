#include <iostream>
using namespace std;

class Book {
    float length, breadth, height;
public:
    void setData(float l, float b, float h) {
        length = l;
        breadth = b;
        height = h;
    }
    float volume() {
        return length * breadth * height;
    }
};

int main() {
    Book b1;
    b1.setData(10.5, 5.2, 2.0);

    cout << "Book Volume = " << b1.volume() << endl;
    return 0;
}
