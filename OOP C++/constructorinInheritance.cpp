#include<iostream>
using namespace std;
class Vehicle{
    public:
     Vehicle(){
        cout<<"Parent class."<<endl;

    }
};
class Car:public Vehicle{
    public:
    Car(){
        cout<<"Child class."<<endl;
    }
};
int main(){
    Car MyCar;
    return 0;
}