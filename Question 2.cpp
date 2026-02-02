#include <iostream>
using namespace std;

class Circle {
private:
    double radius;
    const double pi = 3.14159;

public:
    void setRadius(double r) {
        if (r >= 0)
            radius = r;
        else
            radius = 0;  
    }

    double getRadius() {
        return radius;
    }

    double getArea() {
        return pi * radius * radius;
    }

    double getDiameter() {
        return 2 * radius;
    }

    double getCircumference() {
        return 2 * pi * radius;
    }
};

int main() {
    Circle Circle1;
    double inputRadius;

    cout << "Enter the radius of the circle: ";
    cin >> inputRadius;

    Circle1.setRadius(inputRadius);

    cout << "\nCircle Details:\n";
    cout << "Radius: " << Circle1.getRadius() << endl;
    cout << "Area: " << Circle1.getArea() << endl;
    cout << "Diameter: " << Circle1.getDiameter() << endl;
    cout << "Circumference: " << Circle1.getCircumference() << endl;

    return 0;
}

