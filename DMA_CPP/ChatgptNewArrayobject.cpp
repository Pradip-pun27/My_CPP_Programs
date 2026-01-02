#include <iostream>
using namespace std;

class Complex {
    int r, i;
public:
    Complex() : r(0), i(0) {}            // initialize!
    void g() const {
        cout << "Real part is " << r << '\n';
        cout << "Img  part is " << i << '\n';
    }
    void s(int a, int b) { r = a; i = b; }
};

int main() {
    int size, n1, n2;
    cout << "Enter the Size of an array = ";
    cin >> size;

    Complex* base = new Complex[size];   // keep the base pointer

    // Fill using indexing (no pointer arithmetic)
    for (int i = 0; i < size; ++i) {
        cout << "Enter 2 numbers = ";
        cin >> n1 >> n2;
        // base[i].s(n1, n2);
        // (*(base +i)).s(n1,n2);
        (base+i)->s(n1,n2);
    }

    // Print
    for (int i = 0; i < size; ++i) {
        cout << "The " << (i + 1) << " number Complex Number's parts are\n";
        // base[i].g();
        (base+i)->g();
    }

    delete [] base;                      // delete exactly the base pointer
    return 0;
}
