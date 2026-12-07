#include "date.h"
#include "inheritance.h"
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include "sorting/sort.h"
#include "sorting/broken.h"
using namespace std;


string examType::text() const{
    return subj + ":" +  Date::text();
};


void examType::setExam(string subject, int Day, int month, int year)
{
    if (month < 1 || month >12 || year < 2000
        || year > 2100 || Day < 1 || Day > Date(1, month, year).daysmonth())
    {throw nDate();}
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
        cout << e.text() << "(in" << e.dayssince2000() -today().dayssince2000() << "days \n";
};

void addExam(vector<examType>& exam) {
    cout << "subject: ";
    string subject;
    int day, month, year;
    cin >> subject;
    cout << "Day, month and year (ex: 13 1 2026)";
    cin >> day >> month >> year;
    cin.ignore(1000, '\n');
    examType e;
    try {
        e.setExam(subject, day, month, year);
        exam.push_back(e);
        quickSort(exam);
        cout <<"added \n";
    }
    catch(nDate badDate) {
    cout << badDate.what() << endl;
    };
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

void saveexam(const vector<examType>& exam, string fileName){
    ofstream outFile(fileName);
    for (const examType& e: exam)
    outFile << e << "\n";
}


void callPrint(const Date& d)
{
    cout << d.text();
}

int sumArray(const vector<int>& list)
{
    int listSize = list.size();
    int sum = 0;
    for (int index = 0; index < listSize; index++)
        sum = sum + list[index];
    return sum;
}

int indexLargestElement(const vector<int>& list)
{
    int listSize = list.size();
    int maxIndex = 0;
    for (int index = 1; index< listSize; index++)
        if(list[maxIndex] < list[index])
            maxIndex = index;
    return maxIndex;
}

void planner(const vector<examType>& exam) {
    if (exam.size() == 0) {
        cout << "No exams yet \n";
        return;
    }
    int total;
    cout << "minutes you can study per day: ";
    cin  >> total;
    cin.ignore(1000, '\n');


    vector<int> weights;
    for (const examType& e: exam)
    {
        int daysleft = e.dayssince2000() - today().dayssince2000();
        if (daysleft < 1)
            daysleft =1;
        weights.push_back(1000/daysleft +1);
    }
    int sum = sumArray(weights);
    for (int i= 0; i < (int)exam.size(); i++)
        cout << exam[i].getSubject() << ":" << total * weights[i] / sum << "min\n";
    cout << "start with " << exam[indexLargestElement(weights)].getSubject() <<endl;
}
