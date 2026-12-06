#ifndef score_h
#define score_h

#include <ostream>
#include <stack>
#include <string>
#include <vector>
#include  <iostream>
#include "pointers and links/stack.h"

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

struct nodeType
{
    Card* info;
    nodeType *link;
};
class CardQueue
{
    public:
        CardQueue();
        ~CardQueue();
        CardQueue(const CardQueue& otherQueue);
        const CardQueue& operator=(const CardQueue& otherQueue);
        bool isEmptyQueue() const;
        void addQueue(Card* newElement);
        Card* front() const;
        void deleteQueue();
    private:
        nodeType *queueFront;
        nodeType *queueRear;
        void copyQueue(const CardQueue& otherQueue);
};

ostream& operator<< (ostream&, const Card &);
vector<Card> loadCards(string fileName);
void save(const vector<Card>& cards, string fileName);
void printd(const vector<Card>& cards);
void study(vector<Card>& cards);
void addCard(vector<Card>& cards);

void sortCards(vector<Card>& list);

int findCard( const vector<Card>& list, string searchItem);
void deleteCard(vector<Card>& cards, stackType<Card>& deleted);

void undoDelete(vector<Card>& crds, stackType<Card>& deleted);


int largestGap(const vector<Card>& list, int lowerIndex, int upperIndex);
void editCard(vector<Card>& cards);

bool operator< (const Card&, const Card&);


#endif
