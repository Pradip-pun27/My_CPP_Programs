#include<iostream>
using namespace std;
class Number{
    int n;
    public:
    Number& Set(int n){
        // n=n; This isn't nice
        this->n = n;
        return *this;
    }
    void Get(){
        printf("Number is %d\n",n);
    }
};
int main() {
    Number N;
    // N.Set(11);
    // N.Get();

    // Shortcut
    N.Set(11).Get(); // Method Chaining with the help of *this Pointer

    return 0;
}
