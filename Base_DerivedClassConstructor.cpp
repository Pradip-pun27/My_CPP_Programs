#include<iostream>
using namespace std;
class Base {
    protected:
    int id,age;
    string name;
    public:
    // Base(){ }
    Base(int n, int a, char na[]):id(n), age(a) , name(na){ printf("Base Constructor.\n");}
    ~Base(){ printf("Destructor of Base class invoked!\n");}
};

class Derived: public Base{
    public:
    // Derived(){}
    Derived(int n1, int a1, char na[]): Base(n1,a1,na){  printf("Derived destructor.\n");}

    void Shower(){
        cout<<endl<<"Name :"<<name
        <<" Age :"<<age
        <<" Id : "<<id<<endl;
    }
    ~Derived(){printf("Derived Destructor!\n");}
};
int main() {
        char na[100];
        int m,n;
        cout<<"Enter the Id, Age and Name of a person =";
        cin>>m>>n>>na;
        Derived d1(m,n,na);
        d1.Shower();
    return 0;
}