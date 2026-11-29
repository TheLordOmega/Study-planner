#include <iostream>
#include <sstream>
#include <sstream>
#include <cmath>
#include <cstdlib>
#include "score.h"

using namespace std;


int readInt(string prompt, int low, int high)
{
    int number;
    while (true)
    {
    cout << prompt;
    if (cin >> number && number >= low && number <= high)
    {
        cin.ignore( 1000, '\n');
        return number;
    }
    }
}

string readline(string prompt)
{
    cout << prompt;
    string text;
    getline(cin, text);
    return text;
}

int main()
{
    int courseScore;
    cout << "Line 8: Based on the course, \n"
         << ""
         << "";
    getScore(courseScore);
    printCard(courseScore);
    return 0;
}
void getScore(int& score)
{
    cout << "";
    cin >> score;
    cout << endl << ""
        << score << endl;

    cout << "Score:";
    if (score >=90 )
        cout << "A" <<endl;
    else if (score >= 70)
        cout <<"B" <<endl;
    else if (score >= 60)
        cout<< "C" << endl;
    else
        cout << "fail" <<endl;
}

void printCard(const Card& card)
{
    cout << card.q << "ease"
         << card.ease << ", reps"
         << card.reps << ", interval"
         << card.nrev << ", due"
         << card.due  << endl;
}
