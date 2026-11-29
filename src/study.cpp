#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "score.h"
#include "date.h"


using namespace std;

vector<Deck> loadCards(string fileName) {
    vector<Card> cards;
    ifstream inFile(fileName);
    string line;
while (getline(inFile, line)) {
    cout << line << endl;
    stringstream parts(line);
    Card c;
    string nrevText;
    string dueText;
    getline(parts, c.subj, '|');
    getline(parts, c.answer, '|');
    getline(parts, c.q, '|');
    c.nrev = stoi(nrevText);
    c.due=stoi(dueText);
    cards.push_back(c);
}
return cards;
}

int findDeck(const vector<Deck>& decks, string chapter){
    return -1;
}

//searcch the array to find and update , in a file


// function for input and output data
// save file too
//write and read files
//get line to read
void printd(const vector<Deck>& decks) {
    for (const Deck& d: decks) {
        cout << d.name << ")" << d.chapter << "   " << d.number << endl;
    }
}

void save(const vector<Deck>& decks, string filename) {
    ofstream outFile(filename);
    for (const Deck& d:decks)
    outFile << d.name << "|" << d.number << "|" << d.chapter << endl;
}


case  1:
    printd(decks);
    break;
case 2: {
    string chapter;
    cout << "Chapter: ";
    getline(cin,chapter);
    int i = findDeck(decks, chapter);
    if (i==-1)
        cout << "No existing file, press N to create one";
    else
        cout << decks[i].name << " - "
             << decks[i].chapter << ")"
             << decks[i].number << " \n";
    break;
}
case 3: {
    string chapter;
    cout << "chapter:  ";
    getline(cin, chapter);
    int i = findDeck(decks, chapter);
    if (i==-1)
        cout << "No existing file, press N to create one";
    else {
        cout << "Number of cards: ";
        cin >> decks[i].number;
        cout << "Updated\n\n";
    }
    break;
}
case 4:
    save(decks, "decks.txt");
    cout <<"Saved \n";
    break;
default: break;
}
}
