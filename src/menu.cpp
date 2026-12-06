#include "inheritance.h"
#include <iostream>

using namespace std;

const double conversion = 2.54;
const int inch_foot =12;
const int cm_in_meter = 100;

void showChoices();

void conversion(int f, int in, int& mt, int& ct);
void revconversion(int mt, int ct, int& f, int& in);

int main()
{
    int feet, inches;
    int meters, centimeters;
    int choice;

    do{
        showChoices();
        cin >> choice;
        cout << endl;
    }
    switch(choice) {
        case 1
        cout << "enter feet and inches : ";
        cin >> feet >> inches;
        cout << endl;
        conversion(feet, inches, meters, centimeters);
        cout << feet << "feet, "
             << inches << "inch(es) ="
             << meters  << "meters(s), "
             << centimeters << "centimeter(s).\n";
        break;
        case 2:
            cout << "Enter m and centimeters:";
            cin >> meters >> centimeters;
            cout << endl;
            revconversion(meter, centimeters, feet, inches);
            cout << meters << "meters , "
                 << centimeters << "centimeters = "
                 << feet << "feet, "
                 << inches << "inches\n";
            break;
        case 99:
            break;
        default :
            cout << "invalid input. \n";
    }
    while (choice != 99);
    return 0;
}



void examsmenu(vector<examType>& exams)
{
    int choice;
    do {
        cout << "\n Exams: \n 1.exams \n 2. Add an exam \n 3. exam planner \n 99.Back \n";
        cin >> choice;
         if(!cin) {
             cin.clear();
             choice = 99;
         }
         switch (choice)
         {
             case 1:
                 showExam(exams);
                 break;
             case 2:
                 addExam(exams);
                 break;
             case 3:
             planner(exams);
             break;
             case 99:
                 break;
             default:
                 cout << "invalid input \n";

         }
    }
    while (choice !=99);
}
