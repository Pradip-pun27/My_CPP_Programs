#include<iostream>
using namespace std;
class Animal {
    public:
    virtual void Makesound(){
        cout<<"Animal make sound"<<endl;
    }
};

class Dog: public Animal{
    public:
    void Makesound() override{
        cout<<"Whow whow"<<endl;
    }
};

class Cat: public Animal{
    public:
    void Makesound() override{
        cout<<"Meow"<<endl;
    }
};

void makeanimalsound(Animal& animalref){
    animalref.Makesound();
}

int main(){
    // Animal* animalptr;
    // Dog d;
    // Cat c;

    // animalptr=&d;
    // animalptr->Makesound();
    // animalptr=&c;
    // animalptr->Makesound();
    Dog Mydog;
    Cat Mycat;
    makeanimalsound(Mydog);
    makeanimalsound(Mycat);
    return 0;
}