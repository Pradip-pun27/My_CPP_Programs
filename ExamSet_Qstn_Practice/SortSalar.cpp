#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Structure to store employee data
struct Employee {
    string name;
    int id;
    float salary;
};

int main() {
    fstream file;
    Employee emp[100]; // Array to store multiple employees
    int n;

    // Write to file
    file.open("employees.txt", ios::out);
    
    if (!file) {
        cout << "Error in opening file!" << endl;
        return 0;
    }
    
    cout << "Enter the number of employees: ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cout << "Enter name of employee " << i + 1 << ": ";
        cin >> emp[i].name;
        cout << "Enter ID of employee " << i + 1 << ": ";
        cin >> emp[i].id;
        cout << "Enter salary of employee " << i + 1 << ": ";
        cin >> emp[i].salary;
        
        // Write employee data to the file
        file << emp[i].name << " " << emp[i].id << " " << emp[i].salary << endl;
    }
    
    file.close();
    
    // Read from file and display sorted by salary
    file.open("employees.txt", ios::in);
    
    if (!file) {
        cout << "Error in opening file!" << endl;
        return 0;
    }
    
    // Reading employee data back from the file
    int i = 0;
    while (file >> emp[i].name >> emp[i].id >> emp[i].salary) {
        i++;
    }
    file.close();
    
    // Sort employees by salary
    for (int j = 0; j < i - 1; j++) {
        for (int k = j + 1; k < i; k++) {
            if (emp[j].salary > emp[k].salary) {
                Employee temp = emp[j];
                emp[j] = emp[k];
                emp[k] = temp;
            }
        }
    }
    
    // Display sorted employee data
    cout << "\nEmployees sorted by salary:\n";
    for (int j = 0; j < i; j++) {
        cout << "Name: " << emp[j].name << ", ID: " << emp[j].id << ", Salary: " << emp[j].salary << endl;
    }
    
    return 0;
}