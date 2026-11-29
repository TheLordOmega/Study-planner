#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "score.h"
#include "date.h"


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
    c.nrev = stoi(nrevText);
    c.due=stoi(dueText);
    cards.push_back(c);
}
return cards;
}

void save(const vector<Card>& cards, string fileName)
{
    ofstream outFile(fileName);
    for (const Card& c: cards)
    outFile << c.subj << "|" << c.q << "|"
            << c.answer << "|" << c.nrev << "|" <<c.due << endl;
}

void printd(const vector<Card>& cards) {
    for (const Card& c:cards)
    cout << c.subj << "|" << c.q << "|" << c.answer << "|"
        << c.nrev << "|" << c.due << endl;
}


void study(vector<Card> &cards)
{
    int day = today().dayssince2000();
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
                    c.nrev = 1;
                }
                c.due = day + c.nrev;
                cout << "Next review in " << c.nrev << "days \n\n";
        }
    }
}


void addCard(vector<Card> &cards)
{
    Card c;
    cout << "Subject: ";
    getline(cin, c.subj);
    cout << "Question: ";
    getline(cin, c.q);
    cout <<"Answer:";
    getline(cin, c.answer);
    cards.push_back(c);
    cout <<"Added successfully\n";
}
