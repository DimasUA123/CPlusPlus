#include <iostream>
using namespace std;


// Завдання 1

/*
void InitArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		*(arr + i) = rand() % 50;
	}
}
void ShowArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << *(arr + i) << " ";
	}
	cout << endl;
}
int* FindMax(int* arr, int size)
{
	int* max = arr;
	for (int i = 0; i < size; i++)
	{
		if (*(arr + i) > *max) {
			max = arr + i;
		}
	}
	return max;
}
int* FindMin(int* arr, int size)
{
	int* min = arr;
	for (int i = 0; i < size; i++)
	{
		if (*(arr + i) < *min) {
			min = arr + i;
		}
	}
	return min;
}
void SwapMinMax(int* max, int* min)
{
	int temp = *max;
	*max = *min;
	*min = temp;
}

int main() 
{
	srand(time(0));
	const int size = 10;
	int arr[size];

	InitArray(arr, size);
	ShowArray(arr, size);

	int* max = FindMax(arr, size);
	cout << "Max element : " << *max << endl;

	int* min = FindMin(arr, size);
	cout << "Min element : " << *min << endl;

	SwapMinMax(max, min);
	ShowArray(arr, size);
}*/



// Завдання 2

/*
void InitArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		*(arr + i) = rand() % 50;
	}
}
void ShowArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << *(arr + i) << " ";
	}
	cout << endl;
}
void SwapEl(int* arr, int size)
{
	for (int i = 0; i < size; i+=2)
	{
		int temp = *(arr+i);
		*(arr + i) = *(arr + i + 1);
		*(arr + i + 1) = temp;
	}
}

int main()
{
	srand(time(0));
	const int size = 10;
	int arr[size];

	InitArray(arr, size);
	ShowArray(arr, size);

	SwapEl(arr, size);
	ShowArray(arr, size);
}*/



// Додаткові завдання 


// Завдання 1

/*
int* FindMin(int* a, int* b)
{
	int* min;
	if (*a > *b)
		min = a;
	else
		min = b;
	cout << "Min = " << *min << endl;
	cout << "Min(a or b) * 10 = " << (*min) * 10;
	return min;
}

int main() {
	int a, b;
	cout << "Enter a " << endl; cin >> a;
	cout << "Enter b " << endl; cin >> b;

	FindMin(&a, &b);
}*/


// Завдання 2

/*
void Swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main() {
	int a, b;
	cout << "Enter a " << endl; cin >> a;
	cout << "Enter b " << endl; cin >> b;

	Swap(&a, &b);
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
}*/



// Завдання 3

/*
void InitArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		*(arr + i) = rand() % 50;
	}
}
void ShowArray(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << *(arr + i) << " ";
	}
	cout << endl;
}
void SwapElWith0(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		 *(arr + i) = 0;
	}
}

int main()
{
	srand(time(0));
	const int size = 10;
	int arr[size];

	InitArray(arr, size);
	ShowArray(arr, size);
	SwapElWith0(arr, size);
	ShowArray(arr, size);
}*/


// Завдання 4

/*
template <typename T>
void Swap(T& a, T& b)
{
	T temp = a;
	a = b;
	b = temp;
}
void InitMatrix(int* arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			*(arr + i * cols + j) = rand() % 50;
		}
	}
}
void ShowMatrix(int* arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << *(arr + i * cols + j) << " ";
		}
		cout << endl;
	}
	cout << endl;
}
void SwapEl(int* arr, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		Swap(*(arr + i * cols), *(arr + i * cols + 1));
	}
}

int main()
{
	srand(time(0));
	const int rows = 4, cols = 3;
	int arr[rows][cols];

	InitMatrix(&arr[0][0], rows, cols);
	ShowMatrix(&arr[0][0], rows, cols);

	SwapEl(&arr[0][0], rows, cols);
	ShowMatrix(&arr[0][0], rows, cols);
}*/