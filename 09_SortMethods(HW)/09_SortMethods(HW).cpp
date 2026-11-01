#include <iostream>
using namespace std;

void InitArray(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 100;
	}
}
void ShowArray(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}
void BubbleSortIncrease(int arr[], int size)
{
	int temp;
	for (int i = 0; i < size; i++)
	{
		for (int j = size - 1; j > i; j--)
		{
			if (arr[j - 1] > arr[j])
			{
				temp = arr[j - 1];
				arr[j - 1] = arr[j];
				arr[j] = temp;
			}
		}
	}
}
void BubbleSortDecrease(int arr[], int size)
{
	int temp;
	for (int i = 0; i < size; i++)
	{
		for (int j = size - 1; j > i; j--)
		{
			if (arr[j - 1] < arr[j])
			{
				temp = arr[j - 1];
				arr[j - 1] = arr[j];
				arr[j] = temp;
			}
		}
	}
}

void ChoiceFunc(int arr[], int size, int x = 1)
{	
	switch (x)
	{
	case 1:
		BubbleSortDecrease(arr, size);
		cout << "Decrease array : ";
		ShowArray(arr, size);
		break;
	case 2:
		BubbleSortIncrease(arr, size);
		cout << "Increase array : ";
		ShowArray(arr, size);
		break;
	default:
		cout << "Enter correct operation";
		break;
	}
}

int main()
{
	srand(time(0));
	const int size = 10;
	int arr[size], x;

	InitArray(arr, size);
	cout << "Start array : ";
	ShowArray(arr, size);

	cout << "Enter operation: [1] - Decrease; [2] - Increase ";
	cin >> x;
	ChoiceFunc(arr, size, x);
	
}