#include<iostream>
using namespace std;
class Marks{
    int m1,m2;
    public:
    Marks(): m1(0),m2(0){}
    Marks(int i, int j){
        m1 = i;
        m2 =j;
    }
    void Display(){
        cout<<" m1 ="<<m1<<endl;
        cout<<" m2 = "<<m2<<endl;
    }
    void operator =(const Marks&M){
        m1 = M.m1;
        m2= M.m2;
    }
};
int main() {
    Marks mark1(49,99);
    Marks mark2(39,89);
    cout<<"Marks of 1st std \n";
    mark1.Display();
    cout<<"Marks of 2nd std \n" ;
    mark2.Display();

    mark1 = mark2;
    cout<<"Mark of 1st subject \n";
    mark1.Display();
    return 0;
}