#ifndef exam_h
#define exam_h
#include "date.h"
#include <istream>
#include <ostream>
#include <stdexcept>
#include <string>


class examType: public Date
{
    friend ostream& operator<< (ostream&, const examType &);
    friend istream& operator>> (istream&, examType &);
    public:
        void setExam(string subject, int Day, int month, int year);
        string getSubject() const;
        string text() const;
        examType();
        examType(string subject, int day, int month, int year);

    private:
        string subj;
};
#endif



ostream& operator << (ostream& osObject, const examType& exam)
{
    osObject << exam.subj << " "
             << exam.Date::text();
    return osObject;
}

istream& operator>> (istream& isObject, examType& exam, int day = 1 ,  int month = 1 , int year = 2000)
{
    isObject >> exam.subj >> day >> "/" >> month >> "/" >> year;
    return isObject;
}
