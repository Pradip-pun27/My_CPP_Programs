#include <iostream>
#include <string>
using namespace std;

// 1. Define a class
class Student {
private:
    string name;
    int roll;

public:
    // 2. Constructor - runs automatically when object is created
    Student(string studentName, int studentRoll) {
        name = studentName;
        roll = studentRoll;
    }

    // 3. Method to display student info
    void displayInfo() {
        cout << "Student Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
    }
};

int main() {
    // 4. Create object of Student class
    string n;
    int r;

    cout << "Enter student name: ";
    getline(cin, n);

    cout << "Enter roll number: ";
    cin >> r;

    // 5. Call constructor & create object
    Student s1(n, r);

    // 6. Call method to display info
    s1.displayInfo();

    return 0;
}

