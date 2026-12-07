#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "score.h"
#include "date.h"
#include "sorting/sort.h"
#include <stdexcept>

using namespace std;

vector<Card> loadCards(string fileName) {
    vector<Card> cards;
    ifstream inFile(fileName);
    string line;
while (getline(inFile, line)) {
    if(line == "")
        continue;
    stringstream parts(line);
    Card c;
    string nrevText;
    string dueText;
    getline(parts, c.subj, '|');
    getline(parts, c.q, '|');
    getline(parts, c.answer, '|');
    getline(parts, nrevText, '|');
    getline(parts, dueText, '|');

    try {
        c.nrev = stoi(nrevText);
        c.due = stoi(dueText);
    }
    catch (invalid_argument&) {
        cout << "Skipped a broken line: " << line << "\n";
        continue;
    }
    cards.push_back(c);
}
return cards;
}

ostream& operator<< (ostream& osObject, const Card& card)
{
    osObject << card.subj << ") "<< card.q;
    return osObject;
}

void save(const vector<Card>& cards, string fileName)
{
    ofstream outFile(fileName);
    for (const Card& c: cards)
    outFile << c.subj << "|" << c.q << "|"
            << c.answer << "|" << c.nrev << "|" <<c.due << endl;
}

void printd(const vector<Card>& cards) {
    for (const Card& c:cards) {
    Date due = Date(1, 1, 2000) + c.due;
    cout << c << "\n";
    if (due == today())
        cout << "<- today!" << endl;
    }
}


void study(vector<Card> &cards)
{
    int day = today().dayssince2000();
    CardQueue wrong;
    for (Card& c:cards) {
        if(c.due <= day)
            {
                string answer;
                cout << c.subj << ")" << c.q << "\n"
                    << "Your answer: ";
                getline(cin, answer);
                if (answer == c.answer)
                {
                    cout << "Correct \n";
                   c.nrev = c.nrev * 2 + 1;
                } else {
                    cout << "Incorrect, answer was: "
                        << c.answer  << endl;
                    wrong.addQueue(&c);
                    c.nrev = 1;
                }
                c.due = day + c.nrev;
                cout << "Next review in " << c.nrev << "days " << (today() + c.nrev) << "\n\n";
        }
    }
    if (!wrong.isEmptyQueue())
        cout << "Second try \n";
    while (!wrong.isEmptyQueue())
    {
        string again;
        cout << wrong.front() -> q << "\n Your answer:";
        getline(cin, again);
        if (again == wrong.front() -> answer)
            cout <<"Correct \n\n";
        else cout << "Answer: " << wrong.front()->answer << "\n\n";
        wrong.deleteQueue();
    }
}


void addCard(vector<Card> &cards)
{
    Card c;
    cout << "Subject: ";
    getline(cin, c.subj);
    cout << "Question: ";
    getline(cin, c.q);

    vector<string> questions;
    for (const Card& old: cards)
        questions.push_back(old.q);
    selsort(questions);
    if (binarySearch(questions, c.q) != -1){
        cout << "You already have this card \n";
        return;
    }
    cout <<"Answer:";
    getline(cin, c.answer);
    cards.push_back(c);
    cout <<"Added successfully\n";
}


bool operator< (const Card& a , const Card& b)
{
    return a.subj < b.subj;
}
