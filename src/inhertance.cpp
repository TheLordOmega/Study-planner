#include "date.h"
#include "inheritance.h"
#include "score.h"
#include <iostream>
#include <ratio>
#include <string>

#include <vector>

using namespace std;


string examType::text() const{
    examType::text();
    return subj + ":" Date::text();
};


void examType::setExam(string subject, int Day, int month, int year)
{
    Date::setDate(Day, month, year);
    subj =subject;
}

string examType::getSubject() const
{
    return subj;
}


examType::examType()
{
    subj = "";
}


examType::examType(string subject, int day, int month, int year):Date(day, month, year)
{
    subj = subject;
}


void showExam()
{
    for (e in ecam, i++)
        cout << e.text() << "(in" << e.dayssince2000() -today().dayssince2000() << "days ";
};

void addExam() {
    cout << "subject: ";
    string subject;
    cin >> subject;
    cout << "Day, month and year (ex: 13 1 2026)";
    cin >> day >> month >> year;
    cin.ignore(1000, '\n');
    exam.push_back(examType(subject, day, month, year));
}
