#include <iostream>
#include <fstream>
using namespace std;

class Dot
{
private:
	//data members.
	float x;
	float y;
	float z;
	int marks[3];
public:
	//setter 
	void setX(float x)
	{
		this->x = x;
	}
	void setY(float y)
	{
		this->y = y;
	}
	void setZ(float z)
	{
		this->z = z;
	}

	// getter
	float getX()
	{
		return x;
	}
	float getY()
	{
		return y;
	}
	float getZ()
	{
		return z;
	}

	void InputFromKeyboard()
	{
		cout << "Enter X : "; cin >> x;
		cout << "Enter Y : "; cin >> y;
		cout << "Enter Z : "; cin >> z;
	}
	void Print()
	{
		cout << "(" << x << ", " << y << ", " << z << ")";
	}

	void SaveToFile()
	{
		ofstream out("File.txt", ios_base::app);
		out << x << endl;
		out << y << endl;
		out << z << endl;
		out.close();
	}

	void LoadFromFile()
	{
		char buff[250];
		ifstream in("File.txt", ios_base::in);
		while (in.getline(buff, 250))
		{
			cout << buff << endl;
		}
	}
};


int main()
{
	Dot dot1;//object
	dot1.setX(2);
	dot1.setY(5);
	dot1.setZ(8);

	cout << "Dot1 : (" << dot1.getX() << ", " <<
		dot1.getY() << ", " << dot1.getZ() << ")" << endl;

	cout << "Enter X, Y, Z for Dot2" << endl;
	Dot dot2;
	dot2.InputFromKeyboard();
	cout << "Dot2 : ";
	dot2.Print();

	cout << "Coordinates from file" << endl;
	dot1.SaveToFile();
	dot2.SaveToFile();
	dot1.LoadFromFile();
}
