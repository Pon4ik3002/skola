// Laba5kurs1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <clocale>
#include <vector>

using namespace std;

void make_words(std::vector<std::string>& data)
{
    cout << " Сколько строк ?\n";
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        bool isValed = false;
        do {
            cout << " Введи слова с концом на 0\n";
            string words;
            cin >> words;
            if (words.size() < 60) {
                if (words[words.size()-1] == '0') {
                    data.insert(data.begin() + i, words);
                    isValed = true;
                }else {
                    cout << " в конце слова должен быть 0!\n";
                    isValed = false;
                }
            }
            else {
                cout << " Строка слишком длинная!\n";
                isValed = false;
            }
        } while (!isValed);
    }
}
typedef vector <string> vec;
typedef vec::iterator iV;

void print_words(vec& data)
{
    for (auto iV = data.begin(); iV != data.end(); iV++)
    {
        cout << *iV << endl;
    }
}
string extractWord(const string& row, size_t& pos) {
    string word;
    while (pos < row.size() && row[pos] != '0') {
        word += row[pos];
        ++pos;
    }
    if (pos < row.size() && row[pos] == '0') {
        ++pos; 
    }
    return word;
}
void print_Ready_Words(const vector<string>& arr, size_t maxLen = 60) {
    string line = "(";
    for (const string& row : arr) {
        size_t pos = 0;
        while (pos < row.size()) {
            string word = extractWord(row, pos);
            if (word.empty()) continue;
            string add = (line == "(" ? word : "," + word);
            if (line.size() + add.size() + 1 > maxLen) {
                cout << line << ")\n";
                line = "(" + word;
            }
            else {
                line += add;
            }
        }
        if (line != "(") {
            if (line.size() + 1 > maxLen) {
                cout << line << ")\n";
                line = "(";
            }
            else {
                cout << line << ")\n";
                line = "(";
            }
        }
    }
    if (line != "(") {
        cout << line << ")\n";
    }
}
int main()
{
    setlocale(LC_ALL, "Russian");
    vec data;
    make_words(data);
    print_words(data);
    print_Ready_Words(data);
    return 0;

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
