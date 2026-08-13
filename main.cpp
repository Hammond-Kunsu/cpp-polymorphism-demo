#include <iostream>
#include <vector>
#include <memory>

const double PI = 3.141593;

class Shape {
public:

    virtual double area() const = 0;

    virtual ~Shape() = default;
};

class Circle : public Shape {
private:
    double radius;
public:

    Circle(double r) : radius(r) {}

    double area() const override {
        return PI * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double area() const override {
        return width * height;
    }
};

template <typename T>
void printArea(const T& shape) {
    std::cout << "Template Calculated Area: " << shape.area() << std::endl;
}

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;

    shapes.push_back(std::make_unique<Circle>(7.0));
    shapes.push_back(std::make_unique<Rectangle>(5.0, 6.3));


    for (const auto& shape_ptr : shapes) {
        printArea(*shape_ptr);
    }



    return 0;
}
 
