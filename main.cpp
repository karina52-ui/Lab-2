#include <iostream>
#include <cmath>
using namespace std;

int main() {

    //  Завдання 1: Integer9 
    cout << "Завдання 1: Integer9" << endl;
    int n;
    cout << "Введіть тризначне число n: ";
    cin >> n;
    int hundreds = n / 100; // Перша цифра
    cout << "Перша цифра (сотні): " << hundreds << endl << endl;

    //Завдання 2: Boolean12
    cout << "Завдання 2: Boolean12" << endl;
    int A, B, C;
    cout << "Введіть три цілі числа A, B, C: ";
    cin >> A >> B >> C;
    bool allPositive = (A > 0) && (B > 0) && (C > 0);
    cout << "Всі числа додатні: " << boolalpha << allPositive << endl << endl;

    //  Завдання 3
    cout << "Завдання 3: Обчислення виразу" << endl;
    const double PI = 3.141592653589793;
    double x;
    cout << "Введіть x: ";
    cin >> x;

    double angle = (5 * x - 43) * PI / 180.0; // градуси → радіани
    double numerator = 2 * exp(x + 0.5) * sqrt(fabs(3 * x - 2 * tan(angle)));
    double denominator = cbrt(pow(sin(pow(x, 3)), 2) * (log(fabs(pow(x, 3))) / log(5)));

    if (denominator == 0) {
        cout << "Помилка: знаменник = 0, обчислення неможливе!" << endl;
    } else {
        double y = numerator / denominator;
        cout << "Результат y = " << y << endl;
    }

    return 0;
}