#include "date.h"
#include <ctime>
#include <string>

using namespace std;

Date::Date( int day, int month, int year)
{
    setDate(day, month, year);
}


void Date::setDate(int day, int month, int year)
{
    dDay = day;
    dMonth= month;
    dYear = year;

    if(day <1 || day> daysmonth() || month < 1
        || month > 12 || year <2000 || year >2100)
    {
        dDay = 1;
        dMonth = 1;
        dYear = 2000;
    }
}

bool Date::isleapyear() const
{
    return dYear % 4 == 0 && (dYear % 100 != 0
        ||dYear % 400 == 0);
}

int Date::daysmonth() const
{
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30 ,31, 30, 31 };
    if (dMonth == 2 && isleapyear())
        return 29;
    return days[dMonth-1];
}

void Date::nextday()
{
    dDay++;
    if (dDay > daysmonth())
    {
        dMonth++;
        dDay = 1;
        if(dMonth> 12)
        {
            dMonth =1;
            dYear++;
        }

    }
}

Date Date::adddays(int days) const
{
    Date result(dDay, dMonth, dYear);
    for (int i = 0 ; i< days; i++)
        result.nextday();
    return result;
}

int Date::dayssince2000() const
{
    int total = 0;
        for (int year= 2000; year <dYear; year++)
        {
            if (Date(1,1,year).isleapyear())
                total = total +366;
            else total = total +365;
        }
        for (int month =1; month <dMonth; month++)
            total = total + Date(1, month, dYear).daysmonth();
        return total + dDay -1;
};

string Date::text() const
{
    string result = "";
    if(dDay  < 10)
        result = result + "0";
    result = result + to_string(dDay) + "-";
    if (dMonth < 10)
        result = result + "0";
    result = result + to_string(dMonth) + "-" + to_string(dYear);
        return result;
}

Date Date::operator+(int days) const {
    Date tempDate;
    tempDate = adddays(days);
    return tempDate;
}
bool Date::operator==(const Date& date) const
{
    return (dDay == date.dDay && dMonth == date.dMonth
        && dYear == date.dYear);
}

ostream& operator << (ostream& osObject, const Date& date)
{
    osObject << date.text();
    return osObject;
}


Date today()
{
    time_t now= time(0);
    tm* local = localtime(&now);
    return Date ( local -> tm_mday , local -> tm_mon + 1, local -> tm_year + 1900);
}


bool Date::operator<(const Date& date) const {
    return dayssince2000() < date.dayssince2000();
};
