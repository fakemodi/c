#include <iostream>
#include <cmath>
using namespace std;

class Triangle {
    double a, b, c;

public:
    Triangle(double x, double y, double z) {
        if (x <= 0 || y <= 0 || z <= 0)
            throw "Side lengths must be greater than zero.";

        if (x + y <= z || x + z <= y || y + z <= x)
            throw "Invalid triangle: sum of any two sides must be greater than the third side.";

        a = x; 
        b = y; 
        c = z;
    }

    // Heron's formula for ANY triangle
    double area() const {  
        double s = (a + b + c) / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    // Overloaded function for RIGHT ANGLED triangle
    double area(double base, double height) const { 
        return 0.5 * base * height;
    }

    void displaySides() const {
        cout << "Sides: " << a << ", " << b << ", " << c << endl;
    }
};

int main() {
    double x, y, z;

    cout << "Enter three sides of the triangle: ";
    cin >> x >> y >> z;

    try {
        Triangle t(x, y, z);

        cout << "\nTriangle created successfully.\n";
        t.displaySides();

        cout << "\nArea using Heron's formula = " << t.area() << endl;

        // Check if it's a right-angled triangle
        double base, height;
        cout << "\nEnter base and height for right-angled triangle area calculation: ";
        cin >> base >> height;

        if (base <= 0 || height <= 0)
            throw "Base and height must be positive.";

        cout << "Area of right-angled triangle = " << t.area(base, height) << endl;
    }
    catch (const char* msg) {
        cout << "\nERROR: " << msg << endl;
    }

    return 0;
}
