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
        }
        temp =list[smallestIndex];
        list[smallestIndex] = list[index];
        list[index] = temp;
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
        else if (list[mid] > item)
            last = mid -1;
        else
            first = mid + 1;
    }
     if (found)
         return mid;
     else
         return -1;
}

template <class elemType>
int partition(vector<elemType>& list, int first, int last)
{
    elemType pivot;
    int smallIndex;

    swap(list, first, (first+last)/2);
    pivot = list[first];

    for (int index = first +1; index <= last; index++)
        if (list[index] < pivot) {
            smallIndex++;
            swap(list, smallIndex, index);
        }
    swap(list, first, smallIndex);
    return  smallIndex;
}

template <class elemType>
void swap (vector<elemType>& list, int first, int second)
{
    elemType temp;
    temp = list[first];
    list[first] = list[second];
    list[second] = temp;
}



template <class elemType>
void recQuickSort(vector<elemType>& list, int first, int last)
{
    int pivotlocation;
    if (first < last){
        pivotlocation = partition(list, first, last);
        recQuickSort(list, first, pivotlocation -1);
        recQuickSort(list, pivotlocation + 1, last);
    }
}


template  <class elemType>
void quickSort(vector<elemType>& list, int length)
{
    recQuickSort(list, 0, length -1);
}

#endif
