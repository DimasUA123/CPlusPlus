#include <iostream>
using namespace std;

struct Book
{
    int id;
    char name[50];
    char author[40];
    char publisher[40];
    char genre[20];
    int year;
    float price;
};

void ShowInfo(Book& b)
{
    cout << "\nId: " << b.id << endl;
    cout << "Name: " << b.name << endl;
    cout << "Author: " << b.author << endl;
    cout << "Publication: " << b.publisher << endl;
    cout << "Genre: " << b.genre << endl;
    cout << "Year: " << b.year << endl;
    cout << "Price: " << b.price << " UAH" << endl;
}
void SearchByAuthor(Book books[], int size, char author[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].author, author) == 0)
        {
            ShowInfo(books[i]);
        }
    }
}
void SearchByName(Book books[], int size, char name[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].name, name) == 0)
        {
            ShowInfo(books[i]);
        }
    }
}
void SearchByPublisher(Book books[], int size, char publisher[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].publisher, publisher) == 0)
        {
            ShowInfo(books[i]);
        }
    }
}
void SearchByGenre(Book books[], int size, char genre[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].genre, genre) == 0)
        {
            ShowInfo(books[i]);
        }
    }
}
void ChangePrice(Book books[], int size, int id)
{
    for (int i = 0; i < size; i++)
    {
        if (books[i].id == id) {
            ShowInfo(books[i]);
            cout << "New price : "; 
            cin >> books[i].price;
            cout << "\n\n\nPrice changed!" << endl;
            ShowInfo(books[i]);
            return;
        }
    }
    cout << "\n\nBook with ID " << id << " not found!" << endl;
}



int main()
{
    const int size = 10;
    Book books[size] = {    // Список книг та інфу згенерував через ШІ, щоб було швидше
        { 1, "The C++ Programming Language", "Bjarne Stroustrup", "Addison-Wesley", "Programming", 2013, 1850.00 },
        { 2, "Clean Code", "Robert C. Martin", "Prentice Hall", "Programming", 2008, 1200.50 },
        { 3, "1984", "George Orwell", "Secker & Warburg", "Dystopia", 1949, 320.00 },
        { 4, "Dune", "Frank Herbert", "Chilton Books", "Sci-Fi", 1965, 650.00 },
        { 5, "The Witcher: The Last Wish", "Andrzej Sapkowski", "SuperNowa", "Fantasy", 1993, 450.00 },
        { 6, "Sapiens", "Yuval Noah Harari", "Harvill Secker", "History", 2011, 580.00 },
        { 7, "Atomic Habits", "James Clear", "Avery", "Self-Help", 2018, 490.00 },
        { 8, "The Hobbit", "J.R.R. Tolkien", "George Allen & Unwin", "Fantasy", 1937, 420.00 },
        { 9, "Kobzar", "Taras Shevchenko", "A-BA-BA-HA-LA-MA-HA", "Poetry", 1840, 390.00 },
        { 10, "The Gates of Europe", "Serhii Plokhy", "Basic Books", "History", 2015, 540.00 }
    };

    int operNum;
    char searchChar[50];
    int searchId;
    do
    {
        cout << "\n************ Menu ************" << endl;
        cout << "[1] - Show all " << endl;
        cout << "[2] - Search by author " << endl;
        cout << "[3] - Search by name " << endl;
        cout << "[4] - Search by publisher " << endl;
        cout << "[5] - Search by genre" << endl;
        cout << "[6] - Change price " << endl;
        cout << "[0] - Exit " << endl;
        cout << "Your option : ";
        cin >> operNum;
        cin.ignore();
        switch (operNum)
        {
        case 1:
            for (int i = 0; i < size; i++)
            {
                ShowInfo(books[i]);
                cout << endl;
            }
            break;
        case 2:
            cout << "Enter book author : ";
            cin.getline(searchChar, 50);
            SearchByAuthor(books, size, searchChar);
            break;
        case 3:
            cout << "Enter book name : ";
            cin.getline(searchChar, 50);
            SearchByName(books, size, searchChar);
            break;
        case 4:
            cout << "Enter book publisher : ";
            cin.getline(searchChar, 50);
            SearchByPublisher(books, size, searchChar);
            break;
        case 5:
            cout << "Enter book genre : ";
            cin.getline(searchChar, 50);
            SearchByGenre(books, size, searchChar);
            break;
        case 6:
            cout << "Enter book ID for price change: ";
            cin >> searchId;
            ChangePrice(books, size, searchId);
            break;
        case 0:
            cout << "Good luck :)" << endl;
            break;
        default:
            cout << "Enter correct operations [1-6, 0]" << endl;
            break;
        }
    } while (operNum != 0);
}