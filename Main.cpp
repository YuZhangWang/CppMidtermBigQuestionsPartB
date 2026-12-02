/*
 * @author: YuZhangWang
 * @date: 2022-06-18 12:02:53
 * @link: https://yuzhang.wang/
 */

#include <string.h>
#include <iostream>

using namespace std;

class Date
{
    int Year, Month, Day;

public:
    Date(int Y, int M, int D);

    void Print();
};

Date::Date(int Y, int M, int D)
    : Year(Y)
    , Month(M)
    , Day(D)
{
}

void Date::Print()
{
    cout << "日期为:" << Year << "-" << Month << "-" << Day << endl;
}

class PC
{
    char Brand[40];
    Date BuyDate;
    int Cost;

public:
    PC(char* Brand, int Buyy, int Buym, int Buyd, int Cost);

    virtual void Show();
};

PC::PC(char* Brand, int Buyy, int Buym, int Buyd, int Cost)
    : BuyDate(Buyy, Buym, Buyd)
    , Cost(Cost)
{
    strcpy(this->Brand, Brand);
}

void PC::Show()
{
    BuyDate.Print();
    cout << "品牌为:" << Brand << endl << "价格为:" << Cost << endl;
}

class NoteBook : public PC
{
    int BatteryCapacity;

public:
    NoteBook(char* Brand, int Buyy, int Buym, int Buyd, int Cost, int BattCap)
        : PC(Brand, Buyy, Buym, Buyd, Cost)
        , BatteryCapacity(BattCap)
    {
    }

    void Show();
};

void NoteBook::Show()
{
    PC::Show();
    cout << "电池容量为:" << BatteryCapacity << endl;
}

int main()
{
    NoteBook A("戴尔", 2019, 4, 24, 5000, 10000);
    A.Show();
    return 0;
}
