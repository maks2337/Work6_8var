#include <iostream>

using namespace std;

int main() {
	setlocale(LC_ALL, "rus");
	int num;
	cout << "Введите кол-во элементов массива:  ";
	cin >> num;
	float* arr = new float[num];
	cout << "Введите элементы массива: ";
	for (int i = 0; i < num; i++) {
		cout << i + 1 << "ый - элемент массива ";
		cin >> arr[i];
	}
	// Номер минимального элемента массива
	float min = arr[0];
	int count = 1;
	for (int i = 0; i < num; i++) {
		if (min > arr[i]) {
			min = arr[i];
			count += i;
		}
	}
	cout << "Минимальный номер массива: " << count << endl;
	// сумму элементов расположенных между первым и вторым отрицательными элементами
	float sum = 0;
	int first = 0;
	int second = 1;
	bool flag = 0;
	for (int i = 0; i < num; i++) {
		if (arr[i] < 0 && flag == 0) {
			first = i;
			flag = 1;
		}
		if (arr[i + 1] < 0 && flag == 1) {
			second += i;
			break;
		}
	}
	for (int i = first + 1; i < second; i++) {
		sum += arr[i];
	}
	cout << "Сумма элементов: " << sum << endl;
	//Преобразованный массив
	bool flag1 = false;
	while (!flag1) {
		flag1 = true;
		for (int i = 0; i < num - 1; i++) {
			if (fabs(arr[i]) > fabs(arr[i + 1])) {
				swap(arr[i], arr[i + 1]);
				flag1 = false;
			}
		}
	}
	cout << "Преобразованный массив: " << endl;
	for (int i = 0; i < num; i++)
		cout << arr[i] << endl;
	system("pause");
}