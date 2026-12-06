#include <iostream>
#include "score.h"
#include "date.h"
#include <ratio>
#include <vector>

#include "inheritance.h"



using namespace std;

int main()
{
    vector<Card> cards = loadCards("cards.txt");
    cout <<"----study----" << today().text() << endl
         << "Found" << cards.size() << "cards \n";
    if (cards.size() > 0)
        cout << "Longest gap: " << largestGap(cards, 0, cards.size() -1) << " days\n";


    vector<examType> exam;


    int menu = 1;
    while (menu !=0) {
        cout << "Choose: \n 1.Show \n 2.Study \n  3.Add a card  \n 4.Delete a Card \n 5.Edit a card \n 0. Save and quite \n";
        cin >> menu;
        cin.ignore(1000, '\n');
    // menu driven
    switch(menu)
    {
    case 1:
        sortCards(cards);
        printd(cards);
    break;
        case 2:
    study(cards);
    break;
        case 3:
    addCard(cards);
        break;
    case 4:
        deleteCard(cards);
        break;
    case 5:
        editCard(cards);
        break;
    case 0:
        sortCards(cards);
        save(cards, "cards.txt");
        cout << "Saved\n ";
        break;
        }
    }
}
