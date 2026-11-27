// Лабораторна робота №4. Структурування програм з використанням функцій
// Варіант 10: Завдання 1 - Proc35, Proc15; Завдання 2 - Integer14
#include <iostream>
using namespace std;

//  Оголошення функцій (до main)

// Завдання 1.1 (Proc35)
bool Odd(int K);                                  // true, якщо K непарне
void task_Proc35();                               // задача Proc35 цілком

// Завдання 1.2 (Proc15)
void ShiftLeft3(double &A, double &B, double &C); // лівий циклічний зсув A, B, C
void task_Proc15();                               // задача Proc15 цілком

// Завдання 2 (Integer14)
bool in_N(int &pN);                               // введення з перевіркою (true - помилка)
int  move_digit(int pN);                          // остання цифра переноситься на початок
void out_res(int pr);                             // виведення результату
void task_Int14();                                // задача Integer14 цілком

// Головна функція: меню вибору завдання 
int main()
{
    int choice; // номер обраного завдання

    cout << "Меню:" << endl;
    cout << "1 - Завдання 1.1 (Proc35)" << endl;
    cout << "2 - Завдання 1.2 (Proc15)" << endl;
    cout << "3 - Завдання 2 (Integer14)" << endl;
    cout << "Ваш вибір: ";
    cin >> choice;

    // вибір завдання за допомогою інструкції вибору
    switch (choice)
    {
    case 1: task_Proc35(); break;
    case 2: task_Proc15(); break;
    case 3: task_Int14();  break;
    default: cout << "Невірний пункт меню!" << endl;
    }
    return 0;
}

// Визначення функцій (після main)

// Proc35: функція логічного типу, True - якщо K непарне
bool Odd(int K)
{
    return (K % 2 != 0); // для від'ємних чисел залишок -1, теж != 0
}

// Процедура-завдання: кількість непарних чисел у наборі з 5 цілих (без циклів)
void task_Proc35()
{
    int a, b, c, d, e; // п'ять даних цілих чисел
    cout << "Proc35. Введіть 5 цілих чисел: ";
    cin >> a >> b >> c >> d >> e;
    if (cin.fail()) // перевірка коректності введення
    {
        cout << "Помилка: потрібні цілі числа!" << endl;
        return;
    }
    // bool перетворюється в int (true = 1, false = 0), тому додаємо результати викликів
    int count = Odd(a) + Odd(b) + Odd(c) + Odd(d) + Odd(e);
    cout << "Кількість непарних чисел: " << count << endl;
}

// Proc15: лівий циклічний зсув: A -> C, C -> B, B -> A
// (параметри передаються за посиланням - вони і вхідні, і вихідні)
void ShiftLeft3(double &A, double &B, double &C)
{
    double t = A; // зберігаємо старе значення A
    A = B;        // B переходить в A
    B = C;        // C переходить в B
    C = t;        // старе A переходить в C
}

// Процедура-завдання: зсув для двох наборів (A1,B1,C1) і (A2,B2,C2)
void task_Proc15()
{
    double a1, b1, c1, a2, b2, c2; // два набори по три числа
    cout << "Proc15. Введіть A1 B1 C1: ";
    cin >> a1 >> b1 >> c1;
    cout << "Введіть A2 B2 C2: ";
    cin >> a2 >> b2 >> c2;
    if (cin.fail()) // перевірка коректності введення
    {
        cout << "Помилка: потрібні числа!" << endl;
        return;
    }
    ShiftLeft3(a1, b1, c1); // зсув першого набору
    ShiftLeft3(a2, b2, c2); // зсув другого набору
    cout << "Набір 1: " << a1 << " " << b1 << " " << c1 << endl;
    cout << "Набір 2: " << a2 << " " << b2 << " " << c2 << endl;
}

// Integer14: введення тризначного числа з перевіркою
// Повертає true, якщо дані некоректні
bool in_N(int &pN)
{
    cout << "Integer14." << endl;
    cout << "Введіть тризначне число N = ";
    cin >> pN;
    if (cin.fail())            // не ціле число
        return true;
    if (pN < 0) pN = -pN;      // працюємо з модулем числа
    if (pN < 100 || pN > 999)  // не тризначне
        return true;
    return false;
}

// Integer14: закреслити першу праворуч цифру і приписати її зліва
// Приклад: 123 -> 312
int move_digit(int pN)
{
    int units = pN % 10; // остання цифра (одиниці)
    int rest = pN / 10;  // число без останньої цифри
    return units * 100 + rest;
}

// Виведення результату
void out_res(int pr)
{
    cout << "Результат: " << pr << endl;
}

// Задача Integer14 цілком
void task_Int14()
{
    int N; // вхідне число
    if (in_N(N)) // некоректні дані
        cout << "N must be a three-digit integer!" << endl;
    else
        out_res(move_digit(N)); // підрахунок і виведення
}
