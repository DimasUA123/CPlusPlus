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

int** AddColStart(int** arr, int rows, int& cols)
{
    int** temp = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        temp[i] = new int[cols + 1];
    }
    for (int i = 0; i < rows; i++)
    {
        for (int j = 1; j < cols + 1; j++)
        {
            temp[i][j] = arr[i][j - 1];
        }
    }
    for (int i = 0; i < rows; i++)
    {
        delete[]arr[i];
    }
    delete[]arr;
    for (int i = 0; i < rows; i++)
    {
        temp[i][0] = rand() % 10;
    }
    cols++;
    return temp;
}



// Додаткові функції(завдання 5 та 6)

int** AddColByPos(int** arr, int rows, int& cols, int pos)
{
    int** temp = new int* [rows];     
    for (int i = 0; i < rows; i++)    // цикл для створення нового масиву 
    {
        temp[i] = new int[cols + 1];
    }

    for (int i = 0; i < rows; i++)    // цикл для заповнення до "pos"
    {
        for (int j = 0; j < pos; j++)
        {
            temp[i][j] = arr[i][j];
        }
    }
    for (int i = 0; i < rows; i++)    // цикл для заповнення на "pos"
    {
        temp[i][pos] = rand() % 10;
    }
    for (int i = 0; i < rows; i++)    // цикл для заповнення після "pos"
    {
        for (int j = pos+1; j < cols+1; j++)
        {
            temp[i][j] = arr[i][j-1];
        }
    }

    for (int i = 0; i < rows; i++)
    {
        delete[]arr[i];
    }
    delete[]arr;
    cols++;
    return temp;
}



int** DeleteColByPos(int** arr, int rows, int& cols, int pos)
{
    int** temp = new int* [rows];
    for (int i = 0; i < rows; i++)    // цикл для створення нового масиву 
    {
        temp[i] = new int[cols - 1];
    }

    for (int i = 0; i < rows; i++)    // цикл для заповнення до "pos"
    {
        for (int j = 0; j < pos; j++)
        {
            temp[i][j] = arr[i][j];
        }
    }
    for (int i = 0; i < rows; i++)    // цикл для заповнення після "pos"
    {
        for (int j = pos; j < cols - 1; j++)
        {
            temp[i][j] = arr[i][j + 1];
        }
    }

    for (int i = 0; i < rows; i++)
    {
        delete[]arr[i];
    }
    delete[]arr;
    cols--;
    return temp;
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

    cout << "Col added to start" << endl;
    arr = AddColStart(arr, rows, cols);
    ShowArray(arr, rows, cols);

    cout << "Col added by position(index - 1)" << endl;
    arr = AddColByPos(arr, rows, cols, 1);
    ShowArray(arr, rows, cols);

    cout << "Col deleted by position(index - 2)" << endl;
    arr = DeleteColByPos(arr, rows, cols, 2);
    ShowArray(arr, rows, cols);


    for (int i = 0; i < rows; i++)
    {
        delete[]arr[i];
    }
    delete[]arr;
}
