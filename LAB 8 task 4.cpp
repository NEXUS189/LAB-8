/*void replaceWorst(int a[][4], int rows): в каждой строке найти первый минимальный результат и заменить только его максимальным результатом исходной строки (0..100).*/
#include <iostream>

using namespace std;

void replaceWorst(int a[][4], int rows) {
    if (rows <= 0) {
        return;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            if (a[i][j] < 0 || a[i][j] > 100) {
                return;
            }
        }
    }

    for (int i = 0; i < rows; i++) {
        int minIdx = 0;
        int maxVal = a[i][0];

        for (int j = 1; j < 4; j++) {
            if (a[i][j] < a[i][minIdx]) {
                minIdx = j;
            }
            if (a[i][j] > maxVal) {
                maxVal = a[i][j];
            }
        }

        a[i][minIdx] = maxVal;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    const int ROWS = 3;
    int table[ROWS][4] = {
        { 50, 10, 80, 10 },
        { 90, 40, 20, 70 },
        { 30, 30, 30, 30 }
    };

    replaceWorst(table, ROWS);

    cout << "Таблица после замены:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < 4; j++) {
            cout << table[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
