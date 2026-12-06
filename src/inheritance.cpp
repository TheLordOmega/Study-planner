#include "date.h"
#include "inheritance.h"
#include <algorithm>
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include "sorting/sort.h"
#include "sorting/broken.h""
using namespace std;


string examType::text() const{
    return subj + ":" +  Date::text();
};


void examType::setExam(string subject, int Day, int month, int year)
{
    if (month < 1 || month >12 || year < 2000
        || year > 2100 || Day > Date(1, month, year).daysmonth())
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
    examType e;
    try {
        e.setExam(subject, day, month, year);
        exam.push_back(e);
        selsort(exam);
        cout <<"added \n";
        c.nrev = stoi(nrevText);
        c.due = stoi(dueText);
    }
    catch(nDate badDate) {
    cout << badDate.what() << endl;
    cout << "skipped a broken line : " << line << endl;
    continue;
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

void saveExam(const vector<examType>& exam, string fileName){
    ofstream outFile(fileName);
    for (const examType& e: exam)
    outFile << e << "\n";
}


void callPrint(const Date& d)
{
    cout << d.text();
}


void initializeArray(int list[], int listSize)
{
    for (int index = 0; index < listSize; index++)
        list[index] = 0;
}

void fillArray(int list[], int listSize)
{
    for (int index = 0; index < listSize; index++)
        cin >> list[index];
}

void printArray(const int list[], int listSize)
{
    for (int index = 0; index < listSize; index++)
        cout << list[index] << " ";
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
    int listSize = list.max_size();
    int maxIndex = 0;
    for (int index = 1; index< listSize; index++)
        if(list[maxIndex] < list[index])
            maxIndex = index;
    return maxIndex;
}

void copyArray(int list1[], int src, in list2[], int tar, int numOfElements)
{
    for (int index = src; index < src + numOfElements; index++)
    {
        list2[tar] = list1[index];
        tar++;
    }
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
        int daysleft = e.dayssince2000() - today(),dayssince2000();
        if (daysleft < 1)
            daysleft =1;
        weights.push_back(1000/daysleft +1);
    }
    int sum = sumArray(weights);
    for (int i= 0; i < (int)exam.size(); i++)
        cout << exam[i].getSubject() << ":" << total * weights[i] / sum << "min\n";
    cout << "start with " << exam[indexLargestElement(weights)].getSubject() <<endl;
}
