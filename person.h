#pragma once

// #include <iostream>
#include <string>
using namespace std;

class Person {
    protected:
        int id; // Auto-generated, Auto-incremented, and Not Null
        string name;
        string mobileNo;
        int age;

    public:
        Person(){
            cin.ignore(); // Clears all the buffers

            cout << "Enter Name: ";
            getline(cin, this->name);

            cout << "Enter Mobile No: ";
            getline(cin, this->mobileNo);

            cout << "Enter Age: ";
            cin >> this->age;
        }

        void display(){
            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
        }

        ~Person(){}
};