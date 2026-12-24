#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

// Переносим вычисления в отдельную функцию
void calculate(double x, double y,
    double& r, double& s, double& c)
{
    // Если y = 0 выдаём ошибку
    if (y == 0)
    {
        throw "Division by zero";
    }

    r = sqrt(pow(x, 2) + pow(y, 2)) * sin(x);
    s = exp(x / y);
    // Если число не является конечным выдаём ошибку
    if (!isfinite(s) || !isfinite(r))
    {
        throw "Overflow";
    }

    c = max(r, s);
}

// Исключаем main при компиляции тестового проекта
#ifndef UNIT_TESTS
int main()
{
    double x, y, r, s, c;

    try
    {
        cout << "Enter x and y: " << endl;
        // Если введённые данные некорректны выдаём ошибку
        if (!(cin >> x >> y))
            throw "Invalid input";

        calculate(x, y, r, s, c);

        cout << "r = " << r << endl;
        cout << "s = " << s << endl;
        cout << "c = " << c << endl;
    }
    catch (const char* error)
    {
        cout << "Error: " << error << endl;
    }

    return 0;
}
#endif