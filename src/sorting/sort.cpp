#include "sort.h"
#include <iostream>
#include "../score.h"
#include "sort.h"

void sortCards (vector<Card>& list)
{
    int length = list.size();
    for (int firstOutOfOrder = 1; firstOutOfOrder < length;
        firstOutOfOrder++)
        if (list[firstOutOfOrder].due < list[firstOutOfOrder -1].due)
        {
            Card temp = list[firstOutOfOrder];
            int location = firstOutOfOrder;
            do {
                list[location] = list[location - 1];
                location--;
            }
            while(location > 0 && list[location -1].due >temp.due);
            list[location] = temp;
        }
}
