#include <iostream>
#include <string>
using namespace std;

// A simple class for demonstration
class Student {
private:
    string name;
    int age;
    float marks;

public:
    // Constructor
    Student(string n, int a, float m) {
        name = n;
        age = a;
        marks = m;
    }

    // Method to display details
    void display() {
        cout << "\n--- Student Details ---\n";
        cout << "Name  : " << name << endl;
        cout << "Age   : " << age << endl;
        cout << "Marks : " << marks << endl;
    }

    // Method to check pass/fail
    void checkResult() {
        if (marks >= 40.0)
            cout << name << " has Passed";
        else
            cout << name << " has Failed";
    }
};

// A simple function (outside the class)
int addNumbers(int x, int y) {
    return x + y;
}

int main() {
    // Example 1: Using a function
    int a, b;
    cout << "Enter two numbers to add: ";
    cin >> a >> b;
    cout << "Sum = " << addNumbers(a, b) << endl;

    // Example 2: Using the Student class
    string sname;
    int sage;
    float smarks;

    cout << "\nEnter student name: ";
    cin >> sname;
    cout << "Enter student age: ";
    cin >> sage;
    cout << "Enter student marks: ";
    cin >> smarks;

    // Create object
    Student s1(sname, sage, smarks);

    // Call methods
    s1.display();
    s1.checkResult();

    return 0;
}
