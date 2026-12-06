#include "date.h"
#include "inheritance.h"
#include <iostream>
#include <ratio>
#include <string>
#include <fstream>
#include <vector>
#include "sorting/sort.h"

using namespace std;


string examType::text() const{
    return subj + ":" +  Date::text();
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


ostream& operator << (ostream& osObject, const examType& exam)
{
    osObject << exam.subj << " "
             << exam.Date::text();
    return osObject;
}

istream& operator>> (istream& isObject, examType& exam)
{
    int day = 1 , month = 1 , year = 2000;
    char dash;
    isObject >> exam.subj >> day >> dash >> month >> dash >> year;
    exam.setDate(day, month, year);
    return isObject;
}


void showExam(const vector<examType>& exam)
{
    for (const examType& e: exam)
        cout << e.text() << "(in" << e.dayssince2000() -today().dayssince2000() << "days ";
};

void addExam(vector<examType>& exam) {
    cout << "subject: ";
    string subject;
    int day, month, year;
    cin >> subject;
    cout << "Day, month and year (ex: 13 1 2026)";
    cin >> day >> month >> year;
    cin.ignore(1000, '\n');
    exam.push_back(examType(subject, day, month, year));
    sortExams(exam);
}


vector<examType> loadexam(string fileName)
{
    vector<examType> exam;
    ifstream inFile(fileName);
    examType e;
    while (inFile >> e)
        exam.push_back(e);
    return exam;
}

void saveExam(const vector<examType>& exam, string fileName){
    ofstream outFile(fileName);
    for (const examType& e: exam)
    outFile << e << "\n";
}


void callPrint(const Date& d)
{
    cout << d.text();
}
