#include<iostream>
using namespace std;
class Height{
    int meter,centimeter;
    public:
    Height(){}
    Height(int m, int cm):meter(m),centimeter(cm){
        if(centimeter >=100){
        meter+= centimeter /100;
        centimeter= centimeter % 100;
    }
    }
    friend Height operator +(Height , Height );
    void Display(){
        cout<<"Meter = "<<meter<<" Centimeter = "<<centimeter<<endl;
    }
};
Height operator +(Height a, Height b){
    Height h;
    h.meter = a.meter + b.meter;
    h.centimeter = a.centimeter + b.centimeter;
    if(h.centimeter >=100){
        h.meter+= h.centimeter /100;
        h.centimeter= h.centimeter % 100;
    }
    return h;
}
int main() {
    Height h1(12,103);
    h1.Display();
    Height h2(12,99);
    h2.Display();
    Height h3;
    h3 = h1+h2;
    cout<<"The sum of height is ";
    h3.Display();
    return 0;
}