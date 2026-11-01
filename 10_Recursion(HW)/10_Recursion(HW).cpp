#include <iostream>
using namespace std;

// Завдання 1

/*int Pow(int num, int step)
{
	if (step == 0)
		return 1;
	return num * Pow(num, step - 1);
}
int main()
{
	int num, step;
	cout << "Enter number ";
	cin >> num;
	cout << "Enter step ";
	cin >> step;
	cout << "Number " << num << " in power " << step << " = " << Pow(num, step);
}*/


// Завдання 2

/*void StarPrint(int N)
{
	if (N == 0)
		return;
	cout << "*";
	StarPrint(N - 1);
}
int main()
{
	int count;
	cout << "Enter count ";
	cin >> count;

	StarPrint(count);
}*/


// Завдання 3

/*int Summa(int a, int b)
{
	if (a > b)
		return 0;
	return a + Summa(a + 1, b);
}
int main()
{
	int a, b;
	cout << "Enter a ";
	cin >> a;
	cout << "Enter b ";
	cin >> b;

	cout << "Summa = " << Summa(a, b);
}*/