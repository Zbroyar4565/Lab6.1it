
#include <iostream>
#include <Windows.h>
#include <cmath>
using namespace std;

void Create(int* a, const int size, const int Low, const int High)
{
	for (int i = 0; i < size; i++)
		a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
	for (int i = 0; i < size; i++)
		cout << a[i] << " ";
	cout << endl;
}

int SumOfNegativeEvens(int* a, const int size)
{
	int sum = 0;
	for (int i = 0; i < size; i++)
		if (a[i] < 0 && a[i] % 2 == 0)
		sum += a[i];
	return sum;
}

int CountOfNegativeEvens(int* a, const int size)
{
	int count = 0;
	for (int i = 0; i < size; i++)
		if (a[i] < 0 && a[i] % 2 == 0)
			count++;
	return count;
}

void ReplaceNegativeEvens(int* a, const int size)
{
	for (int i = 0; i < size; i++)
		if (a[i] < 0 && a[i] % 2 == 0)
			a[i] = 0;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand((int)time(NULL)); // ініціалізація генератора випадкових чисел
	const int n = 20;
	int a[n];
	int Low = -20;
	int High = 34;
	Create(a, n, Low, High);
	cout << "Початковий масив: " << endl;
	Print(a, n);
	cout << "Сума від'ємних парних елементів: " << SumOfNegativeEvens(a, n) << endl;
	cout << "Кількість від'ємних парних елементів: " << CountOfNegativeEvens(a, n) << endl;
	ReplaceNegativeEvens(a, n);
	cout << "Масив після заміни: " << endl;
	Print(a, n);
	return 0;
}
