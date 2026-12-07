#include <fstream>
#include <iostream>
#include <thread>
#include <chrono>
#include "stats.h"
#include "date.h"
#include <sstream>
#include <vector>
#include <string>
#include <iomanip>

#include "date.h"
void focusTimer()
{
    string subject;
    int minutes;
    cout << "Subject: ";
    getline(cin, subject);
    cout << "Minutes: ";
    cin >> minutes;
    cin.ignore(1000, '\n');

    for (int left = minutes; left >0; left--)
    {
        cout << left << "minute(s) left" << endl;
        this_thread::sleep_for(chrono::minutes(1));
    }
    cout << "Done! take a break.\n";

    ofstream outData;
    outData.open("study.log", ios::app);
    outData << today().dayssince2000() << "|" << subject  << "|" << minutes  << endl;
}


void readlog(vector<int>& days, vector<string>& subjects, vector<int>& minutes)
{
    ifstream inFile("study.log");
    string line;
    while (getline(inFile, line))
    {
        stringstream parts(line);
        string dayText, subject, minutesText;
        getline(parts, dayText, '|');
        getline(parts, subject, '|');
        getline(parts, minutesText, '|');
        days.push_back(stoi(dayText));
        subjects.push_back(subject);
        minutes.push_back(stoi(minutesText));
    }
}

const int nb_rows = 7;
const int nb_col = 5;

void weekTable() {
    int matrix[nb_rows][nb_col];
    int row,col,sum;
    //initialization
    for (row = 0; row < nb_rows; row++)
        for (col = 0; col < nb_col; col++)
            matrix[row][col] =0 ;

    vector<int> days, minutes;
    vector<string> subjects, columns;
    readlog(days, subjects, minutes);
    int today2000 = today().dayssince2000();
    for (int i=0; i < (int)days.size(); i++)
    {
        row = today2000 -days[i];
        if (row< 0|| row >= nb_rows)
            continue;
        col = 0;
        while (col < (int)columns.size() && columns[col] != subjects[i]) col++;
        if( col == (int)columns.size())
        {
            if(col == nb_col)
                continue;
            columns.push_back(subjects[i]);
        }
        matrix[row][col] = matrix[row][col] + minutes[i];
    }
    int used = columns.size();

    cout << "              ";
    for (col = 0; col <used; col++)
        cout << setw(9) << columns[col];
    cout << setw(7) << "total\n";

   for (row = 0; row < nb_rows; row++) {
       if (row==0)
           cout << setw(7) << row << "d";
       sum =0;
       for (col = 0; col < used; col++)
       {
           cout << setw(9) << matrix[row][col];
           sum = sum + matrix[row][col];
       }
       cout << setw(7) << sum << endl;
   }
   cout << setw(9) << "total";
   for (col = 0; col <used ; col++)
       {
           sum =0;
           for (row =0; row <nb_rows; row++)
               sum = sum + matrix[row][col];
           cout << setw(9) <<sum;
       }
   cout << endl;
}


bool studiedOn(const vector<int>& days, int day)
{
    for (int d: days)
    if (d ==day)
        return true;
    return false;
}




int streak()
{
    vector<int> days, minutes;
    vector<string> subjects;
    readlog(days, subjects, minutes);
    int day = today().dayssince2000();
    int count = 0;
    bool isBroken;

    isBroken = false;
    while (!isBroken)
    {
        if (studiedOn(days , day))
        {
            count++;
            day--;
        } else
            isBroken = true;
    }
    return count;
}
