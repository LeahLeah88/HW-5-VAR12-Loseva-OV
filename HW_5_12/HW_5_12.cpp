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


void task2()
{
    std::cout << "\n\n\ttask2:\n";
    setlocale(LC_ALL, "Russian");//русификатор

    //исходные данные
    int k;
    double x;
    //ввод данных
    std::cout << "введите k: ";
    std::cin >> k;
    std::cout << "введите x: ";
    std::cin >> x;

    //расчёт произведения
    double proizvedenie = 1;
    for (int n = 1; n <= k; n++)
    {
        proizvedenie *= 1 + (pow(x, 2 * n + 1) / (n * (n + 1)));
    }

    std::cout << "П = " << proizvedenie;
}

void task3()
{
    std::cout << "\n\n\ttask3:\n";
    setlocale(LC_ALL, "Russian");//русификатор

    //исходные данные
    double e;
    //ввод данных
    std::cout << "введите e: ";
    std::cin >> e;

    //расчёт суммы
    double summa = 0;
    int i = 3;
    while (true)
    {
        double slogaemoe = (pow(-1, 2 * i - 1)) / (i * (i - 1) * (i - 2));
        if (abs(slogaemoe) < e)
        {
            break;
        }
        summa += slogaemoe;
        i++;
    }

    std::cout << "Сумма = " << summa;
}

int fact(int n)//ф-я для вычисления факториала
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

void task4()
{
    std::cout << "\n\n\ttask4:\n";
    setlocale(LC_ALL, "Russian");//русификатор

    //исходные данные
    int a = 2;
    int b = 3;
    double e;
    double h = 0.1;

    //ввод данных
    std::cout << "введите e: ";
    std::cin >> e;

    int count = 0;//номер в таблице

    //расчёт функции F(x)
    for (double x = a; x <= b; x += h)
    {
        count++;
        double f_x = 0;
        int i = 0;
        int n = 0;//количество слагаемых
        while (true)
        {
            double slogaemoe = pow((-1 * x), i) / fact(i);
            if (abs(slogaemoe) < e)
            {
                break;
            }
            n++;
            f_x += slogaemoe;
            i++;
        }
        std::cout << "\n" << count << "\t" << x << "\t" << f_x << "\t" << n;
    }
}


int main()
{
    task1();
    task2();
    task3();
    task4();
}