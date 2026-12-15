// Laba5kurs1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    int x, y;
    const int xmax = 15;
    const int ymax = 15;
    int a[xmax][ymax];
    string strings;
    bool arealRangeBool = true;
    do {
        cout << "Введите Х(Макс.= 15)\n";
        cin >> x;
        if (0 < x && x <= 15) {
            arealRangeBool = false;
        }
    } while (arealRangeBool);
    arealRangeBool = true;
    do {
        cout << "Введите Y(Макс.= 15)\n";
        cin >> y;
        if (0 < x && y <= 15) {
            arealRangeBool = false;
        }
    } while (arealRangeBool);
    cout << "Enter numbers" << endl;
     for (int i{}; i < x; ++i)
     {
        for (int j{}; j < y; j++)
        { 
            if (j == y-1) { a[i][j] = 0; }
            else {
                 a[i][j] = rand()%41 + 1; 
            }
        }
     }
     for (int i{}; i < x; ++i)
     {
         for (int j{}; j < y; j++) {
             cout << a[i][j] << " ";
         }
         cout << endl;
     }
     for (int i{}; i < x; ++i) {
         for (int n : a[i])
             strings = strings + "n";

     }

}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
