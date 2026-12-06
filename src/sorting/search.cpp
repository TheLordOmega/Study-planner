#include <iostream>
#include "../score.h"
using namespace std;


int findCard(const vector<Card>& list, string searchItem) {
    int listlength = list.size();
    int loc;
    bool found = false;

    loc = 0;
    while (loc < listlength && !found)
        if (list[loc].q == searchItem)
            found = true;
        else loc++;
    if (found)
        return loc;
    else return -1;
}


void  deleteCard(vector<Card>& cards, stackType<Card>& deleted)
{
    string question;
    cout << "Question to delete: ";
    getline(cin, question);
    int i = findCard(cards, question);
    if ( i== -1)
        cout << "not found \n";
    else {
        deleted.push(cards[i]);
        cards.erase(cards.begin() + i);
        cout << "Deleted\n";
    }
}

void undoDelete(vector<Card>& cards, stackType<Card>& deleted)
{
    if ( deleted.isEmptyStack())
        cout << "Nothing to undo \n";
    else {
        cards.push_back(deleted.top());
        deleted.pop();
        cout << cards.back().q << "restored! \n";
    }
}
