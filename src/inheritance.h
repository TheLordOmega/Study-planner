#ifndef exam_h
#define exam_h
#include "date.h"
#include <iostream>
#include <ratio>
#include <regex>
#include <string>
#include <vector>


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

void showExam(const vector<examType>& exam);
void addExam(vector<examType>& exam);
vector<examType> loadexam(string fileName);
void saveexam(const vector<examType>& exams, string fileName);
void callPrint(const Date& d);

int subArray(const vector<int>& list);
int indexlargestelement(const vector<int>& list);
void planner(const vector<examType>& exam);
#endif
