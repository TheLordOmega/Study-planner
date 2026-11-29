#ifndef date_h
#define date_h

#include <string>

using namespace std;
class Date
{
    public :
        Date(int day = 1, int month = 1, int year = 2000);
        void setDate(int day, int month, int year);
        bool isleapyear() const;
        int daysmonth() const;
        void nextday();
        Date adddays( int days) const;
        int dayssince2000() const;
        string text() const;

    private:
        int dDay;
        int dMonth;
        int dYear;
};

Date today();
#endif
