#include <iostream>
#include <iomanip>
#include <time.h>
#include <windows.h>

using namespace std;

// Функція для генерації масиву випадковими числами
void Generator(int* arr, const int n, const int Low, const int Hight)
{
    for (int i = 0; i < n; i++)
        arr[i] = Low + rand() % (Hight - Low + 1);
}

// Функція для виведення масиву
void printGenerator(int* arr, const int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << "  ";
    cout << endl;
}

// Функція для обчислення суми елементів за критерієм
int Sum(int* arr, const int n)
{
    int S = 0; // Змінна для зберігання суми
    for (int i = 0; i < n; i++)
        // Критерій для Варіанта 25: елемент від'ємний (< 0) І його індекс НЕ кратний 3 (i % 3 != 0)
        if (arr[i] < 0 && i % 3 != 0)
            S += arr[i]; // Додаємо елемент до суми
    return S;
}

// Функція для заміни елементів за критерієм на нулі
void Replace(int* arr, const int n)
{
    for (int i = 0; i < n; i++)
        // Критерій для Варіанта 25
        if (arr[i] < 0 && i % 3 != 0)
            arr[i] = 0; // Замінюємо елемент на 0
}

// Функція для підрахунку кількості елементів за критерієм
int Amount(int* arr, const int n)
{
    int A = 0; // Змінна для зберігання кількості
    for (int i = 0; i < n; i++)
        // Критерій для Варіанта 25
        if (arr[i] < 0 && i % 3 != 0)
            A++; // Збільшуємо лічильник
    return A;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    srand((signed)time(NULL));

    // Варіант 25: n = 25, масив назвемо 't'
    const int n = 25;
    int t[n]; // Назва масиву змінена на 't' згідно з варіантом
    int Low = -11; // Нижній поріг діапазону для Варіанта 25
    int Hight = 13; // Верхній поріг діапазону для Варіанта 25

    cout << "Масив з діапазону {-11, ..., 13}: " << endl;
    cout << endl;
    Generator(t, n, Low, Hight); // Передаємо масив 't'
    printGenerator(t, n);       // Передаємо масив 't'
    cout << "--------------------------------------------------------------------------" << endl;

    cout << "Кількість елементів, які задовільняють умову = " << Amount(t, n); // Передаємо масив 't'
    cout << "\n";
    cout << "Сума елементів, котрі задовільняють умову = " << Sum(t, n) << "\n"; // Передаємо масив 't'
    cout << endl;
    cout << "--------------------------------------------------------------------------" << endl;

    cout << "Масив, у якому числа, котрі задовільняють умову, замінені нулями: " << endl;
    Replace(t, n);              // Передаємо масив 't'
    printGenerator(t, n);       // Передаємо масив 't'
    cout << "--------------------------------------------------------------------------" << endl;

    return 0;
}