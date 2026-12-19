#include <iostream>
#include <string>

using namespace std;

class Abonent
{
private:
    string PIB;
    string PersonalNum;
    string workNum;
    string additinalInfo;
    static int count;
public:
    static int getCount() { return count; }
    void Print()
    {
        cout << "--- Abonent Info ---" << endl;
        cout << "PIB : " << PIB << endl;
        cout << "Personal number : " << PersonalNum << endl;
        cout << "Word number : " << workNum << endl;
        cout << "Additional info : " << additinalInfo << endl << endl;
    }

    Abonent():PIB("No PIB"), PersonalNum("No info"), workNum("No info"), additinalInfo("No info") { count++; }

    Abonent(string pib):Abonent()
    {
        this->PIB = pib;
    }
    Abonent(string pib, string PersonalNum) :Abonent(pib)
    {
        this->PersonalNum = PersonalNum;
    }
    Abonent(string pib, string PersonalNum, string workNum) :Abonent(pib, PersonalNum)
    {
        this->workNum = workNum;
    }
    Abonent(string pib, string PersonalNum, string workNum, string additinalInfo) :Abonent(pib, PersonalNum, workNum)
    {
        this->additinalInfo = additinalInfo;
    }
    ~Abonent()
    {
        count--;
    }
};

int Abonent::count = 0;

int main()
{
    Abonent a1;
    a1.Print();

    Abonent a2("Dmytro Mykolayovych");
    a2.Print();

    Abonent a3("Ivan", "+38077777777");
    a3.Print();

    Abonent a4("Petro", "+380984704561", "+380675315792");
    a4.Print();

    Abonent a5("Tania", "+380981684354", "+380679845313", "Recent abonent");
    a5.Print();

    cout << "Count of Abonents = " << Abonent::getCount();
    
}
