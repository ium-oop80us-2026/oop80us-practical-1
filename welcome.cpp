// OOP80US Lesson 1 — Practical 1: Anatomy of a Complete Program
// welcome.cpp — a complete first program
//
// Task 1: compile and run this program.
// Task 2: identify the five standard components.
// Task 3: modify it (read age, double marks, formatted final line).
//
// Name:    <YOUR FULL NAME>
// Student: <YOUR STUDENT NUMBER>

#include <iostream>      // preprocessor directive: input/output library
using namespace std;     // lets us use cout, cin without std::

int main()               // main function - execution starts here
{
    string name;         // variable declaration (data type: string)
    int age = 0;
    int marks = 0;       // variable declaration + initialisation (int)

    // OUTPUT - prompt the user
    cout << "Enter your name: ";
    // INPUT - read the name
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your marks: ";
    cin >> marks;        // INPUT - read the marks

    // PROCESSING - calculation
    marks = marks * 2;

    // OUTPUT - result
    cout << "Hello " << name
         << "! Adjusted marks: " << marks << endl;
         cout <<  "You are " << age <<  " years old and your adjusted marks are " << marks << "." << endl;

    return 0;            // return to the operating system
}

 
