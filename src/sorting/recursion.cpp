#include "../score.h"
#include "sort.h"

int largestGap (const vector<Card>& list, int lowerIndex, int upperIndex)
{
    int max;
    if (lowerIndex== upperIndex)
        return list[lowerIndex].nrev;
    else
    {
        max = largestGap(list, lowerIndex+ 1, upperIndex);
        //if (list[lowerIndex].nrev >=max)
            //return list[lowerIndex].nrev;
            //else return max;
            //
        return larger(list[lowerIndex].nrev, max);
    };
}
