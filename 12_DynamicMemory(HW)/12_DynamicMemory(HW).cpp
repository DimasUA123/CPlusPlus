#include <iostream>
using namespace std;

// Завдання 1

/*
int main()
{
	int* pa = new int(5);
	int* pb = new int(10);
	int* pc = new int(15);

	cout << "*pa = " << *pa << endl;
	cout << "*pb = " << *pb << endl;
	cout << "*pc = " << *pc << endl;
	cout << "Product of numbers = " << (*pa) * (*pb) * (*pc) << endl;

	delete pa;
	delete pb;
	delete pc;
}
*/



// Завдання 2

/*
int* CreateArray(int size)
{
    int* arr = new int[size];
    return arr;
}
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
int* DeleteLastEl(int* arr, int* size)
{
    (*size)--;
    int* temp = new int[*size];
    for (int i = 0; i < *size; i++)
    {
        temp[i] = arr[i];
    }
    delete[]arr;
    arr = temp;
    return arr;
}

int* AddElement(int* arr, int* size, int num, int index)
{
    (*size)++;
    int* temp = new int[*size];
    for (int i = 0; i < index; i++)
    {
        temp[i] = arr[i];
    }
    temp[index] = num;
    for (int i = index+1; i < *size; i++)
    {
        temp[i] = arr[i-1];
    }
    delete[]arr;
    arr = temp;
    return arr;
}


int main()
{
    int size, addNumber, addIndex;
    srand(time(0));
    cout << "Enter size of array : "; 
    cin >> size;
    int* arr = CreateArray(size);
    InitArray(arr, size);
    ShowArray(arr, size);

    arr = DeleteLastEl(arr, &size);
    ShowArray(arr, size);
    cout << "Enter what NUMBER you wanna add : ";
    cin >> addNumber;
    cout << "Enter INDEX : ";
    cin >> addIndex;
    
    arr = AddElement(arr, &size, addNumber, addIndex);
    ShowArray(arr, size);

    delete[]arr;
}
*/