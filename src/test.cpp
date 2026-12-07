#include <cassert>
#include <iostream>
#include <vector>
#include "date.h"
#include "inheritance.h"
#include "pointers and links/stack.h"
#include "sorting/sort.h"


using namespace std;

int main()
{
    //date:
    Date d(28, 2, 2024);
    assert((d+1).text() == "29-02-2024");
    assert((d+2).text() == "01-03-2024");
    assert(Date(1,1,2000) + 366 == Date(1,1, 2001));
    assert(Date(1,1,2026) < Date(2,1,2026));



    vector<int> numbers = {16, 30, 24, 7, 62, 45, 5, 55};
    selsort(numbers);
    assert(numbers[0] == 5 && numbers[7] == 62);
    assert(binarySearch(numbers, 45) != -1);
    assert(binarySearch(numbers, 99) == -1);


    stackType<int> stack(10);
    stack.push(1);
    stack.push(2);
    assert(stack.top() == 2);
    stack.pop();
    assert(stack.top() ==  1);
examType exam("maths", 15,1,2027);
assert(exam.text() == "mathd: 15-01-2027");
bool thrown = false;

try {
    exam.setExam("maths", 31, 2, 2027);
} catch (nDate) {
    thrown = true;
}
assert(thrown);
cout << "all tests passed \n";
return 0;
}
