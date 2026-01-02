#include<iostream>
using namespace std;
class Employee{
    int Emp_id,Salary;
    public:
    void Getdata(){
        cout<<"Enter the Employee's Id and Salary =";
        cin>>Emp_id>>Salary;
    }
    void Display(){
        cout<<"Emp ID : "<<Emp_id<<" , Salary :"<<Salary<<endl;
    }
};
class Company{
    int cid;
    char C_name[100];
    Employee e;
    public:
    void Getdata(){
        cout<<"Enter the values of Id and name of the company =";
        cin>>cid>>C_name;
        e.Getdata();
    }
    void Display(){
        cout<<"Company's ID: "<<cid<<" Company's Name = "<<C_name<<endl;
        e.Display();
    }
};

int main(){
    Company c;
    c.Getdata();
    c.Display();
    return 0;
}