
#include <iostream>
using namespace std;

// ABSTRACTION
class Shape {
public:
    virtual void calculateArea() = 0;

    virtual ~Shape() {}
};

// POLYMORPHISM
class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    void calculateArea() override {
        cout << "Rectangle Area: "
             << length * width << endl;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    void calculateArea() override {
        cout << "Circle Area: "
             << 3.14 * radius * radius << endl;
    }
};

class Triangle : public Shape {
private:
    double base, height;

public:
    Triangle(double b, double h) {
        base = b;
        height = h;
    }

    void calculateArea() override {
        cout << "Triangle Area: "
             << 0.5 * base * height << endl;
    }
};

int main() {
    Rectangle rectangle(10, 5);
    Circle circle(7);
    Triangle triangle(8, 6);

    Shape* shape;

    cout << "===== SHAPE AREA CALCULATOR =====" << endl;

    shape = &rectangle;
    shape->calculateArea();

    shape = &circle;
    shape->calculateArea();

    shape = &triangle;
    shape->calculateArea();

    return 0;
}
