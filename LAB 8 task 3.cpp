/*int countRecords(const int a[], int n): вернуть число результатов, строго превышающих все предыдущие (0..100). Первый результат считается рекордом.
*/
#include <iostream>
using namespace std;
int countRecords(const int a[], int n) {
    if (n <= 0) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (a[i] < 0 || a[i] > 100) {
            return 0;
        }
    }

    int count = 1;
    int currentMax = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > currentMax) {
            count++;
            currentMax = a[i];
        }
    }

    return count;
}
int main() {
    setlocale(LC_ALL, "Russian");

    const int n = 6;
    int results[n] = { 10, 15, 12, 15, 20, 18 };

    int records = countRecords(results, n);

    cout << "Количество рекордов: " << records << endl;

    return 0;
}

