#include <iostream>
using namespace std;

const int array_size = 10;

int findCard(const vector<Card>& list, string searchItem) {
    int listlength = list.size();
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
}


int deleteCard(){
    cout << "Question to delete: "
    getline(cin, question);
    int i = findCard(cards, question);
    if ( i== -1)
        cout << "not found \n";
    else cards.erase(cards.begin() + i)
        cout << "Deleted\n";
}
