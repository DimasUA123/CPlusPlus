#include <iostream>
#include <fstream>

using namespace std;


const char* FILENAME = "Library.txt";
struct Book
{
    int id;
    char name[50];
    char author[40];
    char publisher[40];
    char genre[20];
    int year;
    float price;

    void ShowInfo()
    {
        cout << "\nId: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Author: " << author << endl;
        cout << "Publication: " << publisher << endl;
        cout << "Genre: " << genre << endl;
        cout << "Year: " << year << endl;
        cout << "Price: " << price << " UAH" << endl;
    }
    void SaveToFile()
    {
        ofstream f_out(FILENAME, ios_base::app);
        f_out << id << ";";
        f_out << name << ";";
        f_out << author << ";";
        f_out << publisher << ";";
        f_out << genre << ";";
        f_out << year << ";";
        f_out << price << "|";

        f_out.close();
    }
    void FillFromFile(int idF, char nameF[], char authorF[], char publisherF[], char genreF[], int yearF, float priceF)
    {
        id = idF;
        strcpy_s(name, nameF);
        strcpy_s(author, authorF);
        strcpy_s(publisher, publisherF);
        strcpy_s(genre, genreF);
        year = yearF;
        price = priceF;
    }
};


void SearchByAuthor(Book books[], int size, char author[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].author, author) == 0)
        {
            books[i].ShowInfo();
        }
    }
}
void SearchByName(Book books[], int size, char name[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].name, name) == 0)
        {
            books[i].ShowInfo();
        }
    }
}
void SearchByPublisher(Book books[], int size, char publisher[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].publisher, publisher) == 0)
        {
            books[i].ShowInfo();
        }
    }
}
void SearchByGenre(Book books[], int size, char genre[])
{
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].genre, genre) == 0)
        {
            books[i].ShowInfo();
        }
    }
}
void ChangePrice(Book books[], int size, int id)
{
    for (int i = 0; i < size; i++)
    {
        if (books[i].id == id) {
            books[i].ShowInfo();
            cout << "New price : ";
            cin >> books[i].price;
            cout << "\n\n\nPrice changed!" << endl;
            books[i].ShowInfo();
            return;
        }
    }
    cout << "\n\nBook with ID " << id << " not found!" << endl;
}

void SaveAllToFile(Book books[], int size)
{
    ofstream clear(FILENAME);
    clear.close();
    for (int i = 0; i < size; i++)
    {
        books[i].SaveToFile();
    }
}

void ReadFromFile(Book books[], int size)
{
    ifstream f_in(FILENAME);
    if (!f_in.is_open())
    {
        cout << "Failed to open file!" << endl;
        return;
    }
    int count = 0;
    char buff_id[10], buff_name[50], buff_author[50], buff_publisher[50], buff_genre[50], buff_year[10], buff_price[20];

    while (!f_in.eof() && count < size)
    {
        f_in.getline(buff_id, 10, ';');
        f_in.getline(buff_name, 50, ';');
        f_in.getline(buff_author, 50, ';');
        f_in.getline(buff_publisher, 50, ';');
        f_in.getline(buff_genre, 50, ';');
        f_in.getline(buff_year, 5, ';');
        f_in.getline(buff_price, 20, '|');

        int id = atoi(buff_id);
        int year = atoi(buff_year);
        float price = atof(buff_price);

        books[count].FillFromFile(id, buff_name, buff_author, buff_publisher, buff_genre, year, price);
        count++;
    }
    for (int i = 0; i < size; i++)
    {
        books[i].ShowInfo();
    }
    f_in.close();
}

int main()
{
    const int size = 10;
    Book books[size] = {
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
        cout << "[7] - Save to file " << endl;
        cout << "[8] - Read from file " << endl;
        cout << "[0] - Exit " << endl;
        cout << "Your option : ";
        cin >> operNum;
        cin.ignore();
        switch (operNum)
        {
        case 1:
            for (int i = 0; i < size; i++)
            {
                books[i].ShowInfo();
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
        case 7:
            SaveAllToFile(books, size);
            break;
        case 8:
            ReadFromFile(books, size);
            break;
        case 0:
            cout << "Good luck :)" << endl;
            break;
        default:
            cout << "Enter correct operations [1-8, 0]" << endl;
            break;
        }
    } while (operNum != 0);
}