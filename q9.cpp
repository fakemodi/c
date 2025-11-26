#include <iostream>
#include <cstring>
using namespace std;

class Person {
protected:
    char name[50];

public:
    Person(const char *n = "") {
        strcpy(name, n);
    }

    // Virtual function for runtime polymorphism
    virtual void display() {
        cout << "Name: " << name << endl;
    }

    virtual ~Person() {}  // virtual destructor (good practice)
};

class Student : public Person {
    char course[50];
    int marks;
    int year;

public:
    Student(const char *n, const char *c, int m, int y)
        : Person(n) 
    {
        strcpy(course, c);
        marks = m;
        year = y;
    }

    void display() override {
        cout << "---- Student Details ----\n";
        cout << "Name: " << name << endl;
        cout << "Course: " << course << endl;
        cout << "Marks: " << marks << endl;
        cout << "Year: " << year << endl;
    }
};

class Employee : public Person {
    char department[50];
    float salary;

public:
    Employee(const char *n, const char *d, float s)
        : Person(n) 
    {
        strcpy(department, d);
        salary = s;
    }

    void display() override {
        cout << "---- Employee Details ----\n";
        cout << "Name: " << name << endl;
        cout << "Department: " << department << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {

    Person *ptr;

    Student s("Rahul", "Computer Engineering", 89, 3);
    Employee e("Amit", "IT Department", 45000);

    cout << "\nDisplaying using base class pointer (Runtime Polymorphism):\n";

    ptr = &s;
    ptr->display();     // Calls Student::display()

    cout << endl;

    ptr = &e;
    ptr->display();     // Calls Employee::display()

    return 0;
}
