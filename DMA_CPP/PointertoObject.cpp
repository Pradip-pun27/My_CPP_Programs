#include<iostream>
using namespace std;
class complex{
    int r,i;
    public:
    void g(){
        cout<<"Real part is "<<r<<endl;
        cout<<"Img part is "<<i<<endl;
    }
    void s(int a, int b){
        r=a;
        i=b;
    }
    ~complex(){
        cout<<"D C"<<endl;
    }
};
int main() {
    // complex c1;
    // complex *p = &c1;
    // (*p).s(1,3);
    // (*p).g();

    complex *ptr = new complex;
    // (*ptr).s(1,3);
    // (*ptr).g();
    ptr->s(1,3);
    ptr->g();
    delete ptr;
    return 0;
}
