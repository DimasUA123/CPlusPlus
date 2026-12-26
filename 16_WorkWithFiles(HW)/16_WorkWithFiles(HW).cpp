#include <iostream>
#include <fstream>
using namespace std;


// Завдання 1

/*
const char* FILENAME = "shopping_list.txt";
void InputProduct(string* products, int size)
{
	string pr;
	for (int i = 0; i < size; i++)
	{
		cout << "Enter " << i + 1 << " product : ";
		cin >> pr;
		products[i] = pr;
	}
}
void SaveToFile(string*& products, int size)
{
	ofstream f_out(FILENAME);
	if (f_out.is_open()) {
		for (int i = 0; i < size; i++)
		{
			f_out << products[i] << ",";
		}
	}
	else
	{
		cout << "File not exist" << endl;
	}

	f_out.close();
}
void ReadFromFile(int prodNum)
{
	ifstream f_in(FILENAME);
	if (!f_in.is_open())
	{
		cout << "Failed to open file" << endl;
		return;
	}
	char buff[50];
	for (int i = 1; i <= prodNum; i++)
	{
		if (!f_in.getline(buff, 50, ','))
			break;
		cout << i << ". " << buff << endl;
	}
	f_in.close();
}

int main()
{
	int prodNum;
	cout << "Enter number of products : ";
	cin >> prodNum;

	string* products = new string[prodNum];

	InputProduct(products, prodNum);
	SaveToFile(products, prodNum);
	ReadFromFile(prodNum);

	delete[] products;
}
*/



// Завдання 2

/*
const char* FILENAME = "numbers.txt";
void InputProduct(int* products, int size)
{
	int num;
	for (int i = 0; i < size; i++)
	{
		cout << "Enter " << i + 1 << " number : ";
		cin >> num;
		products[i] = num;
	}
}
void SaveToFile(int* products, int size)
{
	ofstream f_out(FILENAME);
	if (f_out.is_open()) {
		for (int i = 0; i < size; i++)
		{
			f_out << products[i] << (i != size - 1 ? "," : "|");
		}
	}
	else
	{
		cout << "File not exist" << endl;
	}

	f_out.close();
}
void ReadFromFile(int size)
{
	ifstream f_in(FILENAME);
	if (!f_in.is_open())
	{
		cout << "Failed to open file" << endl;
		return;
	}
	char buff_1[10];
	char buff_2[10];
	char buff_3[10];
	while (f_in.getline(buff_1, 10, ',') &&
		f_in.getline(buff_2, 10, ',') &&
		f_in.getline(buff_3, 10, '|'))
	{
		int num_1 = atoi(buff_1);
		int num_2 = atoi(buff_2);
		int num_3 = atoi(buff_3);

		cout << "Suma = " << num_1 + num_2 + num_3 << endl;
	}
	f_in.close();
}

int main()
{
	const int size = 3;
	int numbers[size];

	InputProduct(numbers, size);
	SaveToFile(numbers, size);
	ReadFromFile(size);

}
*/