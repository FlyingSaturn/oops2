#include <iostream>
#include <cmath>

class Circle
{
public:
    double r;
    Circle() : r(0) {}
    Circle(int r1) : r(r1) {}
    double area()
    {
        return 3.14159 * r * r;
    }
    double perimeter()
    {
        return 2 * 3.14159 * r;
    }
};

class Triangle
{
public:
    double a, b, c;
    Triangle() : a(0), b(0), c(0) {}
    Triangle(double a1, double b1, double c1) : a(a1), b(b1), c(c1) {}
    double area()
    {
        double s = (a + b + c) / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
    double perimeter()
    {
        return a + b + c;
    }
};

class Rectangle
{
public:
    double a, b;
    Rectangle() : a(0), b(0) {}
    Rectangle(double a1, double b1) : a(a1), b(b1) {}
    double area()
    {
        return a * b;
    }
    double perimeter()
    {
        return 2 * (a + b);
    }
};

class Square
{
public:
    double a;
    Square() : a(0) {}
    Square(double a1) : a(a1) {}
    double area()
    {
        return a * a;
    }
    double perimeter()
    {
        return 4 * a;
    }
};


int main()
{
    Circle circ(4);
    std::cout << "==Circle==\nRadius: " << circ.r << "\nArea: " << circ.area() << "\nPerimeter: " << circ.perimeter() << "\n\n";
    Triangle tri(3, 4, 5);
    std::cout << "==Triangle==\nSides: " << tri.a << ", " << tri.b << ", " << tri.c << "\nArea: " << tri.area() << "\nPerimeter: " << tri.perimeter() << "\n\n";
    Rectangle rect(3, 4);
    std::cout << "==Rectangle==\nSides: " << rect.a << ", " << rect.b << "\nArea: " << rect.area() << "\nPerimeter: " << rect.perimeter() << "\n\n";
    Square sq(4);
    std::cout << "==Square==\nSide: " << sq.a << "\nArea: " << sq.area() << "\nPerimeter: " << sq.perimeter() << "\n\n";
}
