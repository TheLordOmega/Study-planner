#ifndef deck_h
#define deck_h

#include "score.h"
#include <string>
#include <vector>
using namespace std;
class Deck
{
    public:
        void load(string name);
        void save() const;
        int size() const;
        Card& get(int index);
        void add( const Card& card);
        void remove(int index);
        int dueCount( string subject, Date day) const;

    private:
        vector<Card> cards;
        string fileName;
};

#endif
