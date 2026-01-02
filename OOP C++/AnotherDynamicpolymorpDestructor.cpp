#include<iostream>
using namespace std;

class Vehicle{
    protected:
    string name;
    public:
    Vehicle(string n):name(n){ cout<<"Vehicle's name :"<<name<<endl;} // Constructor(Fancy writing of parametrized constructor.)
    virtual void StartEngine()=0; //Pure virtual function 
    virtual ~Vehicle(){cout<<"Vehicle destroyed."<<endl;} //Destructor(With virtual)

};

class Car:public Vehicle{
    public:
    Car(string n1):Vehicle(n1){}
    void StartEngine() override{
        cout<<"Car's engine started : Vroom Vroom!"<<endl;
    }
    ~Car(){cout<<"Car Destroyed"<<endl;}
};

class Motorbike: public Vehicle{
    public:
    Motorbike(string n2): Vehicle(n2){}
    void StartEngine() override{
        cout<<"Motorbike's engine started: Brrr Brrr!"<<endl;
    }
    ~Motorbike(){cout<<"Motorbike Destroyed"<<endl;}
};

int main(){
    Vehicle *vehicles[2];
    vehicles[0]=new Car("Tesla");
    vehicles[1]=new Motorbike("Bullet");
    int i;
    for(i=0;i<2;i++){
        vehicles[i]->StartEngine();
    }
    for(i=0;i<2;i++){
        delete vehicles[i];
    }
    return 0;
}