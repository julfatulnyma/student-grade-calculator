#include <iostream>
using namespace std;

// Simple OOP Project: Student Info System
class Student {
private:
    string name;
    int id;
    float cgpa;

public:
    void setData(string n, int i, float c) {
        name = n;
        id = i;
        cgpa = c;
    }

    void display() {
        cout << "Student Name: " << name << endl;
        cout << "Student ID: " << id << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};

int main() {
    Student s1;

    s1.setData("Rahim", 101, 3.75);

    cout << "--- Student Information ---" << endl;
    s1.display();

    return 0;
}