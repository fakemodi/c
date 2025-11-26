#include <iostream>
#include <fstream>
using namespace std;

class Student {
    int roll;
    char name[50];
    char clas[20];
    int year;
    float totalMarks;

public:
    void input() {
        cout << "Enter Roll No.: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin.ignore();
        cin.getline(name, 50);

        cout << "Enter Class: ";
        cin.getline(clas, 20);

        cout << "Enter Year: ";
        cin >> year;

        cout << "Enter Total Marks: ";
        cin >> totalMarks;
    }

    void display() {
        cout << "\nRoll No.: " << roll
             << "\nName: " << name
             << "\nClass: " << clas
             << "\nYear: " << year
             << "\nTotal Marks: " << totalMarks
             << "\n-----------------------------";
    }
};

int main() {
    Student s[5];

    // -------------------------------
    // WRITE OBJECTS INTO FILE
    // -------------------------------
    ofstream fout("students.dat", ios::binary);

    cout << "Enter details of 5 students:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        s[i].input();
        fout.write((char*)&s[i], sizeof(s[i]));
    }
    fout.close();

    // -------------------------------
    // READ BACK THE OBJECTS
    // -------------------------------
    Student temp;
    ifstream fin("students.dat", ios::binary);

    cout << "\n\nReading data from file...\n";

    while (fin.read((char*)&temp, sizeof(temp))) {
        temp.display();
    }

    fin.close();
    return 0;
}
