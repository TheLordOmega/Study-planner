#ifndef H_StackType
#define H_StackType



#include <iostream>
#include <cassert>
#include <stack>

#include "stackADT.h"

using namespace std;

template<class Type>
class stackType: public stackADT<Type>
{
    public:
        const stackType<Type>& operator=(const stackType<Type>&);

        void initializeStack();
        bool isEmptyStack() const;
        bool isFullStack() const;

        void push(const Type& newItem);
        Type top() const;
        void pop();

        stackType(int stackSize = 100);
        stackType(const stackType<Type>& otherStack);
        ~stackType();

    private:
        int maxStackSize;
        int stackTop;
        Type *list;

        void copyStack(const stack<Type>& otstack);
};
template <class Type>
void stackType<Type>::initializeStack()
{
    stackTop = 0;
}
template <class Type>
bool stackType<Type>::isEmptyStack() const
{
    return (stackTop == 0);
}
template<class Type>
bool stackType<Type>::isFullStack() const
{
    return  (stackTop == maxStackSize);
}
template< class Type>
void stackType<Type>::push(const Type& newItem)
{
    if (!isFullStack())
    {
        list[stackTop] = newItem;
        stackTop++;
    } else {
    cout <<"cannot add to a full stack. \n";
    };
}
template <class Type>
Type stackType<Type>::top() const {
    assert(stackTop != 0);
    return list[stackTop -1];
}

template <class Type>
void stackType<Type>::pop()
{
    if (!isEmptyStack())
        stackTop--;
    else
        cout << "cannot remove from an empty stack. \n";
}



#endif
