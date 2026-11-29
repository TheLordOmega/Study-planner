#include "score.h"
#include <array>
#include <iostream>
#include <vector>
using namespace std;

const int array_size =10;

int seqSearch(const int list[], int listLength, int searchItem);

int main() {
    int intList[array_size];
    int number;
    cout << "Enter" << array_size
         << "integers" <<endl;
    for (int index = 0; index < array_size; index++)
        cin >> intList[index];
    cout << "\n Enter the numebr to be searched:";
    cin >> number;
    cout << endl;

    int pos = seqSearch(intList, array_size, number);
     if (pos != -1)
         cout << number;


class Deck:{
    load(),
    save() const,
    size() const;
    Card& get(int index),
    add(const Card& card),
    remove(int index),
    dueCount(string subject, Date day) const,
    subjects() const,
    private: vector<Card>,
    string fileName;
};
