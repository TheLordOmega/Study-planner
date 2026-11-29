#ifndef date_h
#define date_h

#include <ostream>
#include <string>

using namespace std;
class Date
{
    friend ostream& operator << (ostream, const Date &);

    public :
        Date(int day = 1, int month = 1, int year = 2000);
        void setDate(int day, int month, int year);
        bool isleapyear() const;
        int daysmonth() const;
        void nextday();
        Date adddays( int days) const;
        int dayssince2000() const;
        string text() const;

        Date operator+(int days) const;
        Date operator*(const Date&) const;

        bool operator ==(const Date&) const;
        bool operator!= (const Date&) const;



    private:
        int dDay;
        int dMonth;
        int dYear;
};

Date today();
#endif
