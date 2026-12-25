#include <iostream>
#include <fstream>
using namespace std;

const char* FILENAME = "D://HumanDatabase.txt";
struct Human
{
	char name[50];
	char surname[50];
	int age;
	void Fill()
	{
		cout << "Enter name : "; cin >> name;
		cout << "Enter surname : "; cin >> surname;
		cout << "Enter age : "; cin >> age;
	}
	void Show()
	{
		cout << "Name : " << name << ". Surname : "
			<< surname << ". Age : " << age << endl;
	}
	void SaveToFile()
	{
		ofstream out(FILENAME, ios_base::app);
		out << name;
		out << ":";
		out << surname;
		out << ":";
		out << age;
		out << "|";
		out.close();
	}
	void FillFromFile(char nameF[], char surnameF[], int ageF)
	{
		strcpy_s(name, nameF);
		strcpy_s(surname, surnameF);
		age = ageF;
	}
};
int Menu()
{
	int choice;
	cout << "1. Add human " << endl;
	cout << "2. Show humans " << endl;
	cout << "3. Exit " << endl;
	cin >> choice;
	return choice;
}
enum MENU { ADD = 1, SHOW, EXIT };

void AddHuman(Human*& humans, int& size)
{
	Human* temp = new Human[size + 1];
	for (int i = 0; i < size; i++)
	{
		temp[i] = humans[i];
	}
	temp[size].Fill();
	delete[]humans;
	humans = temp;
	size++;
	humans[size - 1].SaveToFile();
}
void ShowAll(Human* humans, int size)
{
	for (int i = 0; i < size; i++)
	{
		humans[i].Show();
	}
}
void ReadFromFile(Human*& humans, int& size) {
	ifstream file_in(FILENAME, ios_base::in);

	char buff_name[250], buff_surname[250], buff_age[250];

	while (!file_in.eof())
	{
		file_in.getline(buff_name, 250, ':');
		file_in.getline(buff_surname, 250, ':');
		file_in.getline(buff_age, 250, '|');

		int age = atoi(buff_age);

		Human read_human;
		read_human.FillFromFile(buff_name, buff_surname, age);

		Human* temp = new Human[size + 1];
		for (int i = 0; i < size; i++)
		{
			temp[i] = humans[i];
		}
		temp[size] = read_human;
		delete[]humans;
		humans = temp;
		size++;
	}
}
int main()
{
	/*Human h;
	h.Fill();
	h.Show();*/

	int size = 0;
	Human* humans = new Human[size];

	ReadFromFile(humans, size);
	bool isExit = false;
	int choice;
	while (!isExit)
	{
		choice = Menu();//1  2   3
		switch (choice)
		{
		case MENU::ADD:AddHuman(humans, size);
			break;
		case MENU::SHOW:ShowAll(humans, size);
			break;
		case MENU::EXIT: isExit = true;	break;
		default:
			break;
		}

	}

	delete[] humans;
}
