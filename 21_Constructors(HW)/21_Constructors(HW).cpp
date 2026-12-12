#include <iostream>
using namespace std;

struct Date
{
    int day;
    int month;
    int year;

    void ShowInfo()
    {
        cout << day << "." << month << "." << year << endl;
    }
};

class Student
{
private:
    string name;
    string lastname;
    string middlename;
    Date birthdate;
    string phone;
    string city;
    string country;
    string education;
    string education_city;
    string education_country;
    string group_name;
    int* marks;
    int countMarks;
    float average;

    float averageMark()
    {
        float summa = 0;
        for (int i = 0; i < countMarks; i++)
        {
            summa += marks[i];
        }
        return (float)summa / countMarks;
    }
public:
    Student()
    {
        cout << "Default constructor" << endl;
        name = "no name";
        lastname = "no lastname";
        middlename = "no middlename";
        birthdate = { 0, 0, 0 };
        phone = "no phone";
        city = "no city";
        country = "no country";
        education = "no education";
        education_city = "no education city";
        education_country = "no education country";
        group_name = "no group name";
        marks = nullptr;
        countMarks = 0;
        average = 0;
    }
    Student(string name)
    {
        cout << "Parametrized constructor" << endl;
        this->name = name;
        lastname = "no lastname";
        middlename = "no middlename";
        birthdate = { 0, 0, 0 };
        phone = "no phone";
        city = "no city";
        country = "no country";
        education = "no education";
        education_city = "no education city";
        education_country = "no education country";
        group_name = "no group name";
    }
    Student(string name, string lastname)
    {
        cout << "Parametrized constructor" << endl;
        this->name = name;
        this->lastname = lastname;
        middlename = "no middlename";
        birthdate = { 0, 0, 0 };
        phone = "no phone";
        city = "no city";
        country = "no country";
        education = "no education";
        education_city = "no education city";
        education_country = "no education country";
        group_name = "no group name";
    }
    Student(string name, string lastname, string middlename)
    {
        cout << "Parametrized constructor" << endl;
        this->name = name;
        this->lastname = lastname;
        this->middlename = middlename;
        birthdate = { 0, 0, 0 };
        phone = "no phone";
        city = "no city";
        country = "no country";
        education = "no education";
        education_city = "no education city";
        education_country = "no education country";
        group_name = "no group name";
        marks = nullptr;
        countMarks = 0;
        average = 0;
    }
    Student(const Student& other)    // конструктор копіювання
    {
        cout << "Copy constructor";
        this->name = other.name;
        this->lastname = other.lastname;
        this->middlename = other.middlename;
        //this->marks = other.marks;
        this->countMarks = other.countMarks;
        this->marks = new int[countMarks];
        for (int i = 0; i < countMarks; i++)
        {
            this->marks[i] = other.marks[i];
        }
        this->average = other.average;
        
    }

    void AddMark(int mark)
    {
        int* temp = new int[countMarks + 1];
        for (int i = 0; i < countMarks; i++)
        {
            temp[i] = marks[i];
        }
        temp[countMarks] = mark;
        delete[]marks;
        marks = temp;
        countMarks++;
    }
    /*void Initialize()
    {
        name = "no name";
        lastname = "no lastname";
        middlename = "no middlename";
        birthdate = {0, 0, 0};
        phone = "no phone";
        city = "no city";
        country = "no country";
        education = "no education";
        education_city = "no education city";
        education_country = "no education country";
        group_name = "no group name";
    }*/
    //setters
    void setName(string name)
    {
        this->name = name;
    }
    void setLastName(string lastname)
    {
        this->lastname = lastname;
    }
    void setMiddleName(string middlename)
    {
        this->middlename = middlename;
    }
    void setBirthdate(Date birthdate)
    {
        this->birthdate = birthdate;
    }
    void setPhone(string phone)
    {
        this->phone = phone;
    }
    void setCity(string city)
    {
        this->city = city;
    }
    void setCountry(string country)
    {
        this->country = country;
    }
    void setEducation(string education)
    {
        this->education = education;
    }
    void setEducationCity(string education_city)
    {
        this->education_city = education_city;
    }
    void setEducationCountry(string education_country)
    {
        this->education_country = education_country;
    }
    void setGroupName(string group_name)
    {
        this->group_name = group_name;
    }
    //getters
    string getName()
    {
        return name;
    }
    string getLastName()
    {
        return lastname;
    }
    string getMiddleName()
    {
        return middlename;
    }
    Date getBirthdate()
    {
        return birthdate;
    }
    string getPhone()
    {
        return phone;
    }
    string getCity()
    {
        return city;
    }
    string getCountry()
    {
        return country;
    }
    string getEducation()
    {
        return education;
    }
    string getEducationCity()
    {
        return education_city;
    }
    string getEducationCountry()
    {
        return education_country;
    }
    string getGroupName()
    {
        return group_name;
    }
    void InputFromKeyboard()
    {
        cout << "Enter name: "; cin >> name;
        cout << "Enter lastname: "; cin >> lastname;
        cout << "Enter middlename: "; cin >> middlename;
        cout << "Enter birthdate day: "; cin >> birthdate.day;
        cout << "Enter birthdate month: "; cin >> birthdate.month;
        cout << "Enter birthdate year: "; cin >> birthdate.year;
        cout << "Enter phone number : "; cin >> phone;
        cout << "Enter city : "; cin >> city;
        cout << "Enter country : "; cin >> country;
        cout << "Enter education : "; cin >> education;
        cout << "Enter education city: "; cin >> education_city;
        cout << "Enter education country : "; cin >> education_country;
        cout << "Enter group name : "; cin >> group_name;
    }
    void Print()
    {
        cout << "Name : " << name << endl;
        cout << "Lastname : " << lastname << endl;
        cout << "Middlename : " << middlename << endl;
        cout << "Birthdate : "; birthdate.ShowInfo();
        cout << "Phone : " << phone << endl;
        cout << "City : " << city << endl;
        cout << "Country : " << country << endl;
        cout << "Education : " << education << endl;
        cout << "Education city : " << education_city << endl;
        cout << "Education country : " << education_country << endl;
        cout << "Group name : " << group_name << endl;
        cout << "averageMark" << averageMark();
        cout << "Marks :";
        for (int i = 0; i < countMarks; i++)
        {
            cout << marks[i] << " ";
        }
        cout << endl << endl;
    }

    ~Student()
    {
        cout << "Destructor" << endl;
        delete[] marks;
    }
};

int main()
{
    Student student;
    //student.Initialize();
    student.Print();
    cout << endl;
    //student.InputFromKeyboard();
    //student.Print();
    //cout << endl;
    student.setCity("Lviv");
    student.setMiddleName("Oliunyk");

    cout << student.getCity() << endl;
    cout << student.getMiddleName() << endl;

    student.Print();
    cout << endl;

    Student st1("Ivan");
    st1.Print();
    cout << endl;

    Student st2("Mykola", "Oliunyk");
    st2.Print();
    cout << endl;

    if (true)
    {
        Student st3("Petro", "Ivanchuk", "Oleksandrovych");
        st3.Print();

        st3.AddMark(12);
        st3.AddMark(12);
        st3.AddMark(10);
        st3.AddMark(7);
        st3.Print();

        cout << "\n\n Copy construtor";
        Student copy(st3);
        copy.Print();
    }

}