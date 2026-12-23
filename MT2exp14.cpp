
#include <iostream>
using namespace std;

class Person {
public:
    string name;

    void getPerson() {
        cout << "Enter Name: ";
        cin >> name;
    }
};

class Employee : public Person {
public:
    int id;

    void getEmployee() {
        cout << "Enter Employee ID: ";
        cin >> id;
    }
};

class Manager : public Employee {
public:
    string department;

    void getManager() {
        cout << "Enter Department: ";
        cin >> department;
    }

    void display() {
        cout << "\nManager Details:\n";
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Department: " << department << endl;
    }
};

class Student : public Person {
public:
    int rollno;

    void getStudent() {
        cout << "Enter Roll Number: ";
        cin >> rollno;
    }

    void displayStudent() {
        cout << "\nStudent Details:\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollno << endl;
    }
};

int main() {
    Manager m;
    Student s;

    cout << "Multilevel Inheritance\n";
    m.getPerson();
    m.getEmployee();
    m.getManager();
    m.display();

    cout << "\nSingle Inheritance\n";
    s.getPerson();
    s.getStudent();
    s.displayStudent();

    return 0;
}
