#include <iostream>
using namespace std;

// Завдання 3

struct Boiler {
	char brand[15];
	char color[15];
	int power;
	int volume;
	int temperature;
	int price;
};
void InitBoiler(Boiler &boiler) {
	cout <<"\nEnter Info about Boiler " << endl;

	cout << "Enter brand : ";
	cin.getline(boiler.brand, 15);
	cout << "Enter color : ";
	cin.getline(boiler.color, 15);
	cout << "Enter power : ";
	cin >> boiler.power;
	cout << "Enter volume : ";
	cin >> boiler.volume;
	cout << "Enter temperature : ";
	cin >> boiler.temperature;
	cout << "Enter price : ";
	cin >> boiler.price;
}
void ShowInfo(Boiler& boiler) {
	cout << "\nInfo about Boiler :" << endl;
	cout << "Brand : " << boiler.brand << endl;
	cout << "Color : " << boiler.color << endl;
	cout << "Power : " << boiler.power << " W" << endl;
	cout << "Volume : " << boiler.volume << " L" << endl;
	cout << "Temperature : " << boiler.temperature << " C" << endl;
	cout << "Price : " << boiler.price << " UAH" << endl;
}

int main()
{
	Boiler b1 = { "Bosch", "White", 2000, 80, 70, 15000 };
	ShowInfo(b1);

	Boiler b2{};
	InitBoiler(b2);
	ShowInfo(b2);
}