
#include <iostream>
using namespace std;


// Завдання 1

/*
int main()
{

	int countA = 0, countO = 0;
	char charText[100];
	cout << "Enter some text: ";
	cin.getline(charText, 100);

	for (int i = 0; i < sizeof(charText); i++)
	{
		if (charText[i] == 'a')
			countA++;
		else if (charText[i] == 'o')
			countO++;
	}
	if (countA > countO)
		cout << "'a' is more (" << countA << ")";
	else 
		cout << "'o' is more (" << countO << ")";
}
*/



// Завдання 2

/*
int main()
{

	
	int countLet = 0, countDig = 0, countSp = 0;
	char charText[100] = "";
	cout << "Enter some text: ";
	cin.getline(charText, 100);

	for (int i = 0; charText[i] != '\0'; i++)
	{
		if (isalpha(charText[i]))
			countLet++;
		else if (isdigit(charText[i]))
			countDig++;
		else if (isspace(charText[i]))
			countSp++;
	}
	cout << "Letters = " << countLet << "; Digits = " << countDig << "; Spaces = " << countSp;
}
*/



// Завдання 3

/*
int main()
{
	
	char charText[100] = "";
	cout << "Enter some text: ";
	cin.getline(charText, 100);

	for (int i = 0; charText[i] != '\0'; i++)
	{
		if (islower(charText[i]))
			charText[i] = toupper(charText[i]);
		else if (isupper(charText[i]))
			charText[i] = tolower(charText[i]);
	}
	cout << charText;
	
}*/


// Завдання 4

/*
int LenCheck(char charText[])
{
	int Len = 0;
	for (int i = 0; charText[i] != '\0'; i++)
	{
		Len++;
	}
	return Len;
}

int main()
{
	char charText[100] = "";
	cout << "Enter some text: ";
	cin.getline(charText, 100);

	cout << "Len = " << LenCheck(charText);
}
*/



// Завдання 5

/*
int main()
{
	int countSps = 0, countVowels = 0, countConsonants = 0, cointPunctMarks = 0;
	char VowelArr[] = {'a', 'e', 'i', 'o', 'u'};
	char ConsonantArr[] = { 'b', 'c', 'd', 'f', 'g', 'h', 'j', 'k', 'l', 'm', 'n', 'p', 'q', 'r', 's', 't', 'v', 'w', 'x', 'y', 'z' };
	char PunctMarksArr[] = { '.', ',', '!', '?', ':', ';', '-', '(', ')', '"', '\'' };
	
	char TempChar[100] = "";
	char charText[100] = "";
	cout << "Enter some text: ";
	cin.getline(TempChar, 100);

	for (int q = 0; TempChar[q] != '\0'; q++)
	{
		charText[q] = tolower(TempChar[q]);
	}
	
	for (int i = 0; charText[i] != '\0'; i++)
	{
		if (isspace(charText[i]))
			countSps++;
		for (int g = 0; g < sizeof(VowelArr); g++)
		{
			if (charText[i] == VowelArr[g])
				countVowels++;
		}
		for (int k = 0; k < sizeof(ConsonantArr); k++)
		{
			if (charText[i] == ConsonantArr[k])
				countConsonants++;
		}
		for (int l = 0; l < sizeof(PunctMarksArr); l++)
		{
			if (charText[i] == PunctMarksArr[l])
				cointPunctMarks++;
		}
	}
	cout << "Spaces = " << countSps << "; Vowels = " << countVowels << "; Consonants = " << countConsonants << "; PunctMarks = " << cointPunctMarks;
}
*/