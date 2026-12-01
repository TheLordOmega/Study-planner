#include <string>
#include <iostream>
#include "../score.h"
using namespace std;

void editCard(vector<Card>& cards) {
    string question;
    cout << "Question to edit: ";
    getline(cin, question);
    int i = findCard(cards, question);
    if (i== -1) {
        cout << "Not found \n";
        return;
    }
    Card* cardPtr;
    cardPtr = &cards[1];
    cout << "Old answer: " << cardPtr -> answer << "\nNew answer:";
    getline(cin, cardPtr -> answer);
    cout << "Changed\n";
};
