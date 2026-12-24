/*
    Name: Warisara Pungton
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 24 DEC 2026
*/

#include <iostream>
#include <string>
using namespace std;

// function declarations
string input(string prompt);
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {

    int choice;

    do {
        cout << "1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";

        choice = stoi(input("your choice: "));

        switch (choice) {

            case 1: {
                double radius = stod(input("Enter the radius of the circle: "));

                cout << "The area of the circle with radius "
                     << radius << " is " << areaCircle(radius) << endl;
                break;
            }

            case 2: {
                double length = stod(input("Enter the length of the rectangle: "));
                double width = stod(input("Enter the width of the rectangle: "));

                cout << "The area of the rectangle with length "
                     << length << " and width " << width
                     << " is " << areaRectangle(length, width) << endl;
                break;
            }

            case 3: {
                double base = stod(input("Enter the base of the triangle: "));
                double height = stod(input("Enter the height of the triangle: "));

                cout << "The area of the triangle with base "
                     << base << " and height " << height
                     << " is " << areaTriangle(base, height) << endl;
                break;
            }

            case 0:
                cout << "Exiting the program." << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 0);

    return 0;
}

// Function to get input from the user
string input(string prompt) {
    string value;
    cout << prompt;
    getline(cin, value);
    return value;
}

// Task 2: Calculate area of circle
float areaCircle(double radius) {
    const double PI = 3.14159;
    return PI * radius * radius;
}

// Task 3: Calculate area of rectangle
float areaRectangle(double length, double width) {
    return length * width;
}

// Task 4: Calculate area of triangle
float areaTriangle(double base, double height) {
    return 0.5 * base * height;
}
