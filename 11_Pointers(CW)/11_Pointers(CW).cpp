
#include <iostream>
using namespace std;

// Завдання 1

/*int* FindMin(int* a, int* b, int* c)
{
	if (*a <= *b && *a <= *c)
		return a;
	else if (*b <= *a && *b <= *c)
		return b;
	else
		return c;
}
int main()
{
    int a = 36, b = 12, c = 24;
    int* pa = &a, * pb = &b, * pc = &c;

    int multi = *pa * *pb * *pc;
    int avg = (*pa + *pb + *pc) / 3;
	int* Min = FindMin(pa, pb, pc);
    cout << "Multi = " << multi << endl;
    cout << "Average = " << avg << endl;
	cout << "Min = " << *Min << endl;
}*/

// Завдання 2

/*void InitArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{

		*(arr + i) = rand() % 50;
	}
}
void ShowArrayNorm(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << *(arr + i) << " ";
	}
	cout << endl;
}
void ShowArrayRev(int* arr, int size)
{
	for (int i = size-1; i >= 0; i--)
	{
		cout << *(arr + i) << " ";
	}
	cout << endl;
}

int main()
{
	srand(time(0));
	const int size = 10;
	int arr[size];
	InitArray(arr, size);
	cout << "Normal arr : ";
	ShowArrayNorm(arr, size);
	cout << "Reverse arr : ";
	ShowArrayRev(arr, size);
}*/

int main()
{
	for (int i = 0; i < 255; i++)
	{
		cout << "[" << i << "] - " << (char)i << endl;
	}
}