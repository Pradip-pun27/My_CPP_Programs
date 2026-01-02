#include<iostream>
using namespace std;
class Person{
    protected:
    char name[200];
    public:
    void set_name(){
        cout<<"Enter the name of a person =";
        cin>>name;
    }
    void get_name(){
        cout<<"Name is "<<name<<endl;
    }
};

class Man:public Person{
int age;
public:
void set_name(){
    cout<<"Enter the name and age =";
    cin>>name>>age;
}
void get_name(){
        cout<<"Name is "<<name<<endl;
         cout<<"Age is "<<age<<endl;
    }
};
int main(){
    Man m;
    m.Person::set_name();
    m.Person::get_name();
    m.set_name();
    m.get_name();
    
   

    
    return 0;
}