#include <iostream>
#include "score.h"
#include "date.h"
#include <vector>


using namespace std;

int main()
{
    vector<Card> cards = loadCards("cards.txt");
    cout <<"----study----" << today().text() << endl
         << "Found" << cards.size() << "cards \n";

    int menu = 1;
    while (menu !=0) {
        cout << "Choose: \n 1.Show \n 2.Study 3.Add a card  \n 0. Save and quite \n";
        cin >> menu;
        cin.ignore(1000, '\n');
    // menu driven
    switch(menu)
    {
    case 1:
        printd(cards);
    break;
        case 2:
    study(cards);
        case 3:
    addCard(cards);
        break;
    case 0:
        save(cards, "cards.txt");
        cout << "Saved\n ";
        break;
        }
    }
}
