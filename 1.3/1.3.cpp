// 1.3.cpp
// Головний файл проекту – функція main

#include <iostream>
#include "1.3.h"

using namespace std;

int main()
{
    Complex z1, z2;

    cout << "--- Комплексне число 1 ---" << endl;
    z1.Read();

    cout << "\n--- Комплексне число 2 ---" << endl;
    z2.Read();

    cout << "\n=== Введені числа ===" << endl;
    cout << "z1 = "; z1.Display();
    cout << "z2 = "; z2.Display();

    cout << "\n=== Перевірка методів варіанту 26 ===" << endl;

    // Додавання
    Complex sum = z1.add(z2);
    cout << "Додавання (add): z1 + z2 = " << sum.toString() << endl;

    // Множення
    Complex product = z1.mul(z2);
    cout << "Множення (mul): z1 * z2 = " << product.toString() << endl;

    // Порівняння
    cout << "Порівняння (equ): ";
    if (z1.equ(z2))
    {
        cout << "z1 та z2 рівні між собою." << endl;
    }
    else
    {
        cout << "z1 та z2 НЕ рівні." << endl;
    }

    return 0;
}