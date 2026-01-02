#include<iostream>
using namespace std;

class Car{
    public:
    virtual void Feature()=0;
};

class Tesla: public Car{
    public:
    void Feature(){
        cout<<"I'm a cool Electric Car."<<endl;
    }
};

class BMW: public Car{
    public:
    void Feature(){
        cout<<"I'm a disel engine car.";
    }
};

int main(){
    int i;
    Car *c1= new Tesla();
    Car *c2= new BMW();
    Car *cars[2]={c1,c2};
    for(i=0;i<2;i++){
        cars[i]->Feature();
        cout<<endl;
    }
    delete c1;
    delete c2;
    return 0;
}