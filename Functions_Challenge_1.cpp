/// David Kouassi Sept 1, 2025, Lab Activity: Functions_Challenge_1
#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

double calculateArea(const double radius)
{
    const double PI = 3.14159;
    return PI * radius * radius;
}

double calculateArea(const double length, const double width)
{
    return length * width;
}

double calculatePerimeter(const double radius)
{
    const double PI = 3.14159;
    return 2 * PI * radius;
}

double calculatePerimeter(const double length, const double width)
{
    return 2 * (length + width);
}

double getValidDouble(const string &choice)
{
    double value;
    while (true)
    {
        cout << choice;
        cin >> value;

        if (cin.fail() || value <= 0)
        {
            cout << "Invalid input. Please enter a positive number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else
        {
            return value;
        }
    }
}

int getValidChoice()
{
    int choice;
    while (true)
    {
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        if (cin.fail() || choice < 1 || choice > 5)
        {
            cout << "Invalid choice. Please enter a number between 1 and 5.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else
        {
            return choice;
        }
    }
}

int main()
{
    int choice;

    do
    {
        cout << "\n--- Geometry Calculator ---\n";
        cout << "1. Area of a Circle\n";
        cout << "2. Perimeter of a Circle\n";
        cout << "3. Area of a Rectangle\n";
        cout << "4. Perimeter of a Rectangle\n";
        cout << "5. Quit\n";

        choice = getValidChoice();

        switch (choice)
        {
        case 1:
        {
            double radius = getValidDouble("Enter radius of the circle: ");
            cout << "Area of Circle = " << calculateArea(radius) << endl;
            break;
        }
        case 2:
        {
            double radius = getValidDouble("Enter radius of the circle: ");
            cout << "Perimeter (Circumference) of Circle = " << calculatePerimeter(radius) << endl;
            break;
        }
        case 3:
        {
            double length = getValidDouble("Enter length of the rectangle: ");
            double width = getValidDouble("Enter width of the rectangle: ");
            cout << "Area of Rectangle = " << calculateArea(length, width) << endl;
            break;
        }
        case 4:
        {
            double length = getValidDouble("Enter length of the rectangle: ");
            double width = getValidDouble("Enter width of the rectangle: ");
            cout << "Perimeter of Rectangle = " << calculatePerimeter(length, width) << endl;
            break;
        }
        case 5:
            cout << "Exiting program.\n";
            break;
        }
    } while (choice != 5);

    return 0;
}