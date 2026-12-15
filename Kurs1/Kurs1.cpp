// Kurs1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    int vote, n, k;
    int count = 0;
    const int N = 25;
    vector<int> a;
    a.resize(N);
    cout << "Лабораторная работа №4\n";
    cout << "1.Создать массив.\n";
    cout << "2.Вывод массива.\n";
    cout << "3.Удалить элемент с номером К.\n";
    cout << "4.Добавить после каждого четного элемента массива элемент со значением 0\n";
    cout << "5.Выход.\n";
    do
    {
        cin >> vote;
        switch (vote) {
        case 1:
            bool arealRangeBool{ false }
            do {
                cout << "Введите кол-во элементом (Макс.= 25 ).\n";
                cin >> n;
                if(0<n<=25) arealRangeBool {true}
            }while(arealRangeBool)
                for (int i = 0; i < n; i++) {
                    a[i] = rand() % 15 - 4;
                } 
                count++;
                break;
        case 2:
            if (count == 0) {
                cout << "Массив не создан.\n";
            }
            else {
                cout << "Массив : ";
                for (int i = 0; i < n; i++) {
                    cout << a[i] << " " ;
                }
                cout << "\n";
            }
            break;
        case 3:
            if (count == 0) {
                cout << "Массив не создан.\n";
            }
            else {
                bool arealRangeBool{ false }
                    do {
                        cout << "Введите позицию элементом (Макс.= " << n << " )." << endl;
                        cin >> k;
                        if (0 < n <= 25) arealRangeBool{ true }
                    } while (arealRangeBool)
                a.erase(a.begin() + k - 1);
                n--;
                for (int i = 0; i < n; i++) {
                    cout << a[i] << " " ;
                }
                cout << "\n";
            }
            break;
        case 4:
            if (count == 0) {
                cout << "Массив не создан.\n";
            }
            else {
                for (int i = 0; i < n; i++) {
                    if (a[i] % 2 == 0 && a[i] != 0) {
                        a.insert(a.begin() + ++i, 0);
                         n++;
                    }
                }
                for (int i = 0; i < n; i++) {
                    cout << a[i] << " " ;
                }
                cout << "\n";
            }
            break;
        case 5:
        default:
            cout << "Неверный ввод.\n";
        }
        
    } while (vote != 5);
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
