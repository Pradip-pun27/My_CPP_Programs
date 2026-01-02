
#include<iostream>
using namespace std;
class FeetInch{
    int feet, inch;
    void normalize(){
        if(inch>=12){
            feet+= inch/12;
            inch = inch%12;
        }
    }
    public:
    void getV(int f, int i){
        feet =f;
        inch =i;
        normalize();
    }
    void Print(){
        cout<<"Distance is "<<feet<<" feet "<<inch<<" inch"<<endl;
    }
   friend FeetInch add(FeetInch f1, FeetInch f2);
};

FeetInch add(FeetInch f1, FeetInch f2){
    FeetInch t;
        t.feet = f1.feet + f2.feet;
        t.inch = f1.inch + f2.inch;
        t.normalize();
        return t;
    }
int main() {
    FeetInch f1,f2,f3;
    f1.getV(12,14);
    f1.Print();
    f2.getV(13,11);
    f2.Print();
    f3 =add(f1,f2);
    f3.Print();


    return 0;
}