#include<iostream>
using namespace std;
class complex{
    int a,b;
    public:
    complex(){}
    complex(int a1, int b1):a(a1),b(b1){}
    friend complex operator +(complex, complex);
    void d();
};
void complex:: d(){
    cout<<a<<" + "<<b<<"i"<<endl;
}
complex operator +(complex c1, complex c2){
    complex t;
    t.a = c1.a + c2.a;
    t.b = c1.b + c2.b;
    return t;
}

int main() {
    complex t1(1,2);
    complex t2(3,3);
    complex t3;
    t3 = t1 + t2;
    t3.d();

    return 0;
}
