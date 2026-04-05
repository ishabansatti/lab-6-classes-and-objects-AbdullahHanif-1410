#include <iostream>
using namespace std;

class Circle {
public:
    double radius;
    double area();
    double circumference();
};
double Circle::area() {
    return 3.14159 * radius * radius;
}

double Circle::circumference() {
    return 2 * 3.14159 * radius;
}

int main() {
    Circle mCircle;
    mCircle.radius = 5.0;
    cout << "Radius: " << mCircle.radius << endl;
    cout << "Area: " << mCircle.area() << endl;
    cout << "Circumference: " << mCircle.circumference() << endl;

    return 0;
}