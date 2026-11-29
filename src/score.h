#ifndef score_h
#define score_h

#include <string>
#include <vector>


using namespace std;

struct Card
{
    string subj;
    string q;
    string answer;
    double ease = 2.5;
    int reps = 0;
    int nrev= 0;
    int due= 0;
};

vector<Card> loadCards(string fileName);
void save(const vector<Card>& cards, string fileName);
void printd(const vector<Card>& cards);
void study(vector<Card>& cards);
void addCard(vector<Card>& cards);

#endif
