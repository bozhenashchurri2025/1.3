// 1.2.h
// Заголовний файл – визначення класу Complex

#pragma once
#include <string>

class Complex
{
private:
    double x; // Дійсна частина
    double y; // Уявна частина

public:

    double GetX() const { return x; }
    double GetY() const { return y; }
    bool SetX(double value);
    bool SetY(double value);

    bool Init(double x_val, double y_val);
    void Read();
    void Display() const;
    std::string toString() const;

    Complex add(const Complex& other) const;
    Complex mul(const Complex& other) const;
    bool equ(const Complex& other) const;
};