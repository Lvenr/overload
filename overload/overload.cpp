#include <iostream>

class Vector {
private:
    double x;
    double y;

public:
    Vector(double x = 0, double y = 0) : x(x), y(y) {}

    Vector operator+(const Vector& other) const 
    {
        return Vector(x + other.x, y + other.y);
    }

    void cout() const 
    {
        std::cout << "(" << x << ", " << y << ")" << std::endl;
    }
};

int main() {
    Vector v1(3, 4);
    Vector v2(1, 2);

    Vector v3 = v1 + v2; 

    v3.cout(); 


    return 0;
}