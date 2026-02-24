// 1.2.cpp
// Файл реалізації – реалізація методів класу

#include "1.3.h"
#include <iostream>
#include <sstream>

using namespace std;

bool Complex::SetX(double value)
{
    x = value;
    return true;
}

bool Complex::SetY(double value)
{
    y = value;
    return true;
}

bool Complex::Init(double x_val, double y_val)
{
    return SetX(x_val) && SetY(y_val);
}

void Complex::Read()
{
    double x_val, y_val;
    cout << "Input complex value:" << endl;
    cout << " x (real) = "; cin >> x_val;
    cout << " y (imaginary) = "; cin >> y_val;
    Init(x_val, y_val);
}

void Complex::Display() const
{
    cout << toString() << endl;
}

string Complex::toString() const
{
    stringstream sout;
    // Форматування виводу у вигляді пари чисел (x, y)
    sout << "(" << x << ", " << y << ")";
    return sout.str();
}

Complex Complex::add(const Complex& other) const
{
    Complex result;
    // (x1, y1) + (x2, y2) = (x1 + x2, y1 + y2)
    result.Init(x + other.x, y + other.y);
    return result;
}

Complex Complex::mul(const Complex& other) const
{
    Complex result;
    // (x1, y1) * (x2, y2) = (x1*x2 - y1*y2, x1*y2 + x2*y1)
    result.Init(x * other.x - y * other.y, x * other.y + other.x * y);
    return result;
}

bool Complex::equ(const Complex& other) const
{
    // (x1, y1) = (x2, y2), якщо (x1 = x2) і (y1 = y2)
    return (x == other.x) && (y == other.y);
}