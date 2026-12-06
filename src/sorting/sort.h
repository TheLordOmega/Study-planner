#ifndef sort_h
#define sort_h

#include <algorithm>
#include <vector>

using namespace std;


template <class Type>
Type larger(Type x, Type y)
{
    if (x >= y)
        return x;
    else
     return y;
}


template <class Type>
void selsort(vector<Type>& list)
{
    int index, smallestIndex, location;
    int length = list.size();
    Type temp;

    for (index = 0; index < length - 1; index++)
    {
    smallestIndex = index;

        for (location = index + 1; location < length ; location++) {
        if (list[location] < list[smallestIndex]){
            smallestIndex = location;
        }
        temp =list[smallestIndex];
        list[smallestIndex] = list[index];
        list[index] = temp;
        }
    }
}

template <class elemType>
int binarySearch(const vector<elemType>& list, const elemType& item)
{
    int length = list.size();
    int first = 0;
    int last = length -1;
    int mid;

    bool found = false;
    while (first <=last && !found)
    {
        mid = (first +last) / 2;
        if (list[mid] == item)
            found = true;
        else if (list[mid] == item)
            last = mid -1;
        else
            first = mid + 1;
    }
     if (found)
         return mid;
     else
         return -1;
}

#endif
