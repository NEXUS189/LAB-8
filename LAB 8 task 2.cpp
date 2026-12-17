/* Очки 4 спортсменов за 4 попытки (0..100). Найти сумму каждого спортсмена без его худшей попытки (исключить ровно один минимум),
победителя по этой сумме и число попыток с результатом 0 во всей таблице.*/
#include <iostream>
using namespace std;
int main() {
	setlocale(LC_ALL, "Russian");

	int points;
	int zero = 0;
	int max = -1;
	int win = 0;
	int array[4][4];
	cout << "Введите очки 4 спортсменов за 4 попытки (0..100):\n";
	for (int i = 0; i < 4;i++) {
		cout << "спортсмен " << i + 1 << ":";
		for (int j = 0; j < 4; j++) {
			while (true) {
				cin >> points;
				if (points >= 0 && points <= 100) {
					array[i][j] = points;
					if (points == 0) {
						zero++;
					}
					break;
				}
				else {
					cout << "ошибка.Введите от 0 до 100" << endl;
				}
			}
		}
	}
	for (int i = 0; i < 4; i++) {
		int sum = 0;
		int min = array[i][0];

		for (int j = 0; j < 4; j++) {
			sum += array[i][j];
			if (array[i][j] < min) {
				min = array[i][j];
			}
		}

		sum = sum - min;
		cout << "Сумма спортсмена " << i + 1 << " без худшей попытки: " << sum << endl;

		if (sum > max) {
			max = sum;
			win = i + 1;
		}
	}

	cout << "Победитель: спортсмен " << win << " (сумма: " << max << ")" << endl;
	cout << "Число попыток с результатом 0: " << zero << endl;

	return 0;
}