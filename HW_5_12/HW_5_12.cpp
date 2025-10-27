#include <iostream>
#include <cmath>

void task1()
{
    std::cout << "\n\n\ttask1:\n";
    setlocale(LC_ALL, "Russian");//русификатор

    //исходные данные
    int n;
    double x;
    //ввод данных
    std::cout << "введите n: ";
    std::cin >> n;
    std::cout << "введите x: ";
    std::cin >> x;

    //расчёт суммы
    double summa = 0;
    for (int i = 1; i <= n; i++)
    {
        summa += pow(x, i);
    }

    std::cout << "Сумма = " << summa;
}

int main()
{
    task1();
}