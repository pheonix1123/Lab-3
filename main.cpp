#include <iostream>
#include <cmath>

using namespace std;

/* Завдання If37
Для заданого дійсного числа x знайти
значення функції q, що приймає значення
цілого типу:
q = -2x, якщо x < 0;
q = x² + 1, якщо 0 <= x <= 2;
q = 5, якщо x > 2.
*/
void task_if37()
{
    double x, q;
    
    cout << "Введіть значення х" << endl;
    cin >> x;
    
    //Перевіряємо правильність введення
    if (cin.fail())
    {
        cout << "Помилка введення!" << endl;
        return;
    }
    //Обчислюємо q залежно від значення x
    if (x < 0)
    {
        q = -2 * x;
    }
    else if (x <= 2)
    {
        q = x * x + 1;
    }
    else 
    {
        q = 5;
    }
    
    cout << "q = " << q << endl;
}    

/* Завдання If11
Дано два цілих числа A і B.
Якщо вони різні, замінити обидва більшим.
Якщо однакові, замінити обидва нулями.
*/
void task_if11()
{
    int A, B;
    
    cout << "Введіть A: ";
    cin >> A;
    
    cout << "Введіть B: ";
    cin >> B;
    
    if (cin.fail())
    {
        cout << "Помилка введення!" << endl;
        return;
    }
    //Порівнюємо числа та змінюємо їх значення
    if (A != B)
    {
        if (A > B)
        {
            B = A;
        }
        else
        {
            A = B;
        }
    }
    else
    {
        A = 0;
        B = 0;
    }
    cout << "A = " << A << endl;
    cout << "B = " << B << endl;
}

/*Завдання Geom34
Дано точку (x, y) та радіус r.
Перевірити, чи належить точка зеленій області.
*/
void task_geom34()
{
    double r, x, y;
    
    cout << "Введіть радіус кола: ";
    cin >> r;
    
    if (cin.fail() || r <= 0)
    {
        cout << "Помилка введення!" << endl;
        return;
    }
    
    cout << "Введіть координату x: ";
    cin >> x;
    
    cout << "Введіть координату y: ";
    cin >> y;
    
    if (cin.fail())
    {
        cout << "Помилка введення!" << endl;
        return;
    }
    
    //Обчислюємо допоміжні значення
    double d = r / sqrt(2.0);
    
    double circle = (x - d) * (x - d) + (y - d) * (y - d);

    //Перевіряємо належність точки до зелених областей
    bool green1 = circle < r * r && x > d && y < x && y > 2 * d - x;
    
    bool green2 = x > -d && x < 0 && y < x && y > -2 * d - x;
    
    if (green1 || green2)
    {
        cout << "Точка належить зеленій області" << endl;
    }
    else
    {
        cout << "Точка не належить зеленій області" << endl;
    }
}

int main()
{
    
    int menu;

    cout << "1 - If37" << endl;
    cout << "2 - If11" << endl;
    cout << "3 - Geom34" << endl;
    cout << "Оберіть завдання: ";
    cin >> menu;
    
    if (cin.fail())
    {
        cout << "Помилка введення!" << endl;
        return 0;
    }

    switch (menu)
    {
        case 1:
            task_if37();
            break;
            
        case 2:    
            task_if11();
            break;
            
        case 3:
            task_geom34();
            break;
            
        default:
            cout << "Помилка введення!" << endl;
            
    }
    return 0;
}
