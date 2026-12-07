#include <iostream>
#include "score.h"
#include "date.h"
#include <ratio>
#include <vector>

#include "inheritance.h"
#include "sorting/sort.h"
#include "stats.h"


using namespace std;

int main()
{
    vector<Card> cards = loadCards("cards.txt");
    vector<examType> exam  = loadexam("exam.txt");
    quickSort(exam);
    stackType<Card> deleted(50);
    deleteCard(cards, deleted);

    if (exam.size() > 0) {
        cout << "Next exam: ";
        callPrint(exam[0]);
        cout << endl;
    }

    cout <<"----study----" << today().text() << endl
         << "Found" << cards.size() << "cards \n";
    if (cards.size() > 0)
        cout << "Longest gap: " << largestGap(cards, 0, cards.size() -1) << " days\n";
    cout << "Today: " ;
    callPrint(today()) ;
    cout << endl;
    cout << "Streak: " << streak() << "day(s) \n";


    int menu = 1;
    while (menu !=0) {
        cout << "Choose: \n 1.Show \n 2.Study \n  3.Add a card  \n 4.Delete a Card \n 5.Edit a card \n 6.Exams \n Add an exam \n 8.Show by subject \n 9. Undo Delete \n 0. Save and quite \n";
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
        deleteCard(cards, deleted);
        break;
    case 5:
        editCard(cards);
        break;
    case 6:
        showExam(exam);
        break;
    case 7:
        addExam(exam);
        break;
    case 8:
    {
        vector<Card> bySubject =cards;
        quickSort(bySubject);
        printd(bySubject);
        break;
    }
    case 9 :
        undoDelete(cards, deleted);
        break;
    case 10:
        focusTimer();
        break;
    case 11:
        weekTable();
        break;
    case 12:
        planner(exam);
        break;
    case 0:
        sortCards(cards);
        save(cards, "cards.txt");
        saveexam(exam, "exam.txt");
        cout << "Saved\n ";
        break;
        }
    }
}
