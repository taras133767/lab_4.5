// Lab_04_5.cpp
// Лабораторна робота № 4.5
// «Попадання» у плоску фігуру
// Варіант 1

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    double R;   // радіус круга
    double x, y;

    cout << "R = "; cin >> R;

    srand((unsigned)time(NULL));

    // 1 спосіб: координати пострілів вводяться з клавіатури
    cout << endl << "1 sposib:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if (x * x + y * y <= R * R &&
            ((x >= 0 && y >= x) || (x <= 0 && y <= x)))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    // 2 спосіб: координати визначаються випадково з інтервалу [-R; R]
    cout << endl << "2 sposib:" << endl << fixed;
    for (int i = 0; i < 10; i++)
    {
        x = 2. * R * rand() / RAND_MAX - R;
        y = 2. * R * rand() / RAND_MAX - R;

        cout << setw(8) << setprecision(4) << x << "    "
            << setw(8) << setprecision(4) << y << "    ";

        if (x * x + y * y <= R * R &&
            ((x >= 0 && y >= x) || (x <= 0 && y <= x)))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    return 0;
}
