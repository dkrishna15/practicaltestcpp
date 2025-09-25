#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual double area() = 0;
    virtual void draw() = 0;

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) { radius = r; }

    double area() override {
        return M_PI * radius * radius;
    }

    void draw() override {
        cout << "Drawing a Circle with radius " << radius << endl;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) 
    {
        length = l;
        width = w;
    }

    double area() override 
    {
        return length * width;
    }

    void draw() override 
    {
        cout << "Drawing a Rectangle with length " << length 
             << " and width " << width << endl;
    }
};

int main() {
    Shape* shapes[2];

    shapes[0] = new Circle(5.0);     
    shapes[1] = new Rectangle(4.0, 6.0); 
    cout << "Shape Details:\n";

    for (int i = 0; i < 2; i++) 
    {
        shapes[i]->draw();
        cout << "Area = " << shapes[i]->area() << endl << endl;
    }

    for (int i = 0; i < 2; i++) 
    {
        delete shapes[i];
    }

    return 0;
}