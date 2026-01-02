#include<iostream>
using namespace std;
class b1{
    public:
    void Greet(){
        cout<<"Hello world"<<endl;
    }
};

class b2{
    public:
    void Greet(){
        cout<<"Hi world"<<endl;
    }
};

class d: public b1,  public b2{
    public:
    // void Greet(){
    //     b1::Greet();
    // }

    // void Greet(){
    //     cout<<"Derived Greet"<<endl;
    // }
};
int main() {
    d d1;
    d1.b2::Greet();
    // d1.Greet();
    return 0;

}