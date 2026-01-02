#include<iostream>
using namespace std;

class Employee {
    int age;
    string name;
    char gender;
public:
    Employee(int a, string n, char g) : age(a), name(n), gender(g) {}
    void Display() {
        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
        cout << "Gender = " << gender << endl;
    }
};

class EmpS : public Employee {
    float ms; // Monthly salary
public:
    EmpS(int a, string n, char g, float ms) : Employee(a, n, g), ms(ms) {} // Initialize ms
    float DisplayS() {
        float t = ms * 12; // Yearly salary
        float nets = t - (0.15 * t); // Salary after 15% tax
        return nets;
    }
};

int main() {
    EmpS e(12, "Anup", 'M', 39000.0f); // Use float literal for ms
    e.Display();
    cout << "Yearly salary after Tax Deduction is: " << e.DisplayS() << endl; // Added endl
    return 0;
}