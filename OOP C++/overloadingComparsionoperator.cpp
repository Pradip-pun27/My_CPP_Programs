#include<iostream>
using namespace std;
class Person{
    int age;
    public:
    Person(int a):age(a){}
    //Overloading < operator
    bool operator <(const Person &p1 ) const{
        return age <p1.age;
    }

    //Overloading == operator
    bool operator ==(const Person &p2)const{
        return age==p2.age;
    }
};
int main(){
    Person a(2);
    Person b(3);
    if(a<b){
        cout<<"object a is younger than b"<<endl;
    }

    if(a==b){
        cout<<"object a and b are of same age"<<endl;
    }
    else{
        cout<<"Object a and b are of different age"<<endl;
    }
    return 0;
}