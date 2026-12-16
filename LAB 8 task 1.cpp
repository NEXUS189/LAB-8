/*Результаты (0..100). Найти максимальный результат и все его индексы, затем наибольший результат, строго меньший максимума; если такого нет, вывести сообщение.
*/
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите количество результатов: ";
    cin >> n;

    int a[100];

    for (int i = 0; i < n; i++) {
        while (true) {
            cout << "Результат [" << i << "] (0..100): ";
            cin >> a[i];
            if (a[i] >= 0 && a[i] <= 100) {
                break;
            }
            cout << "Ошибка! Введите число от 0 до 100." << endl;
        }
    }

    int max1 = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max1) {
            max1 = a[i];
        }
    }

    cout << "\n Максимальный результат: " << max1 << endl;
    cout << "Индексы максимального результата: ";
    for (int i = 0; i < n; i++) {
        if (a[i] == max1) {
            cout << i << " ";
        }
    }
    cout << endl;

    int max2 = -1;
    bool found = false;

    for (int i = 0; i < n; i++) {
        if (a[i] < max1) {
            if (!found || a[i] > max2) {
                max2 = a[i];
                found = true;
            }
        }
    }

    if (found) {
        cout << "Наибольший результат строго меньше максимума: " << max2 << endl;
    }
    else {
        cout << "Результата, строго меньшего максимума, нет (все результаты равны)." << endl;
    }

    return 0;
}
