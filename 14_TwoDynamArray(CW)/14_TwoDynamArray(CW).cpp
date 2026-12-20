#include <iostream>
#include <iomanip>
using namespace std;


void InitArray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = rand() % 100;
        }
    }
}
void ShowArray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << setw(4) << arr[i][j];
        }
        cout << endl;
    }
    cout << endl << endl;
}
void FillRow(int* arr, int cols)
{
    for (int i = 0; i < cols; i++)
    {
        arr[i] = rand() % 10;
    }
}

void AddRowStart(int**& arr, int& rows, int cols)
{
    int** temp = new int* [rows + 1];
    temp[0] = new int[cols];
    FillRow(temp[0], cols);
    for (int i = 1; i < rows+1; i++)
    {
        temp[i] = arr[i-1];
    }
    delete[] arr;
    rows++;
    arr = temp;
}
void DeleteRowStart(int**& arr, int& rows, int cols)
{
    int** temp = new int* [rows - 1];
    delete[] arr[0];
    for (int i = 0; i < rows - 1; i++)
    {
        temp[i] = arr[i+1];
    }
    delete[]arr;
    rows--;
    arr = temp;
}

void DeleteRowByPos(int**& arr, int& rows, int cols, int pos)
{
    int** temp = new int* [rows - 1];

    for (int i = 0; i < pos; i++)
    {
        temp[i] = arr[i];
    }
    delete[] arr[pos];
    for (int i = pos; i < rows-1; i++)
    {
        temp[i] = arr[i + 1];
    }

    delete[]arr;
    rows--;
    arr = temp;
}




int main()
{
    srand(time(0));

    int rows, cols;
    cout << "Enter rows : "; 
    cin >> rows;
    cout << "Enter cols : "; 
    cin >> cols;

    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        arr[i] = new int[cols];
    }
    cout << "Original array" << endl;
    InitArray(arr, rows, cols);
    ShowArray(arr, rows, cols);

    cout << "Row added to start" << endl;
    AddRowStart(arr, rows, cols);
    ShowArray(arr, rows, cols);

    cout << "Row deleted from start" << endl;
    DeleteRowStart(arr, rows, cols);
    ShowArray(arr, rows, cols);

    cout << "Row deleted by position(index - 2)" << endl;
    DeleteRowByPos(arr, rows, cols, 2);
    ShowArray(arr, rows, cols);
    

    for (int i = 0; i < rows; i++)
    {
        delete[]arr[i];
    }
    delete[]arr;
}
