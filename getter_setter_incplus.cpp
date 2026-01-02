#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    // Setter for name
    void setName(string n) {
        name = n;
    }

    // Getter for name
    string getName() {
        return name;
    }

    // Setter for age
    void setAge(int a) {
        if (a > 0)        // basic validation
            age = a;
    }

    // Getter for age
    int getAge() {
        return age;
    }
};

int main() {
    Student s1;

    s1.setName("Elon");
    s1.setAge(101);

    cout << "Student Name: " << s1.getName() << endl;
    cout << "Student Age: " << s1.getAge() << endl;

    return 0;
}

