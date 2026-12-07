#ifndef H_StackType
#define H_StackType



#include <iostream>
#include <cassert>
#include <stack>

using namespace std;

template<class Type>
class stackType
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

        void copyStack(const stackType<Type>& otstack);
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

template <class Type>
stackType<Type>::stackType(int stacksize)
{
    if(stacksize <=0)
    {
        cout << "size of array must be positive \n creating array size 100 \n" ;
        maxStackSize = 100;
    } else
            maxStackSize = stacksize;
        stackTop = 0;
        list = new Type[maxStackSize];
}
template <class Type>
stackType<Type>::~stackType()
{
    delete [] list;
}

template <class Type>
void stackType<Type>::copyStack(const stackType<Type>& otstack)
{
    delete [] list;
    maxStackSize = otstack.maxStackSize;
    stackTop = otstack.stackTop;
    list = new Type[maxStackSize];

    for (int j = 0; j< stackTop; j++)
    list[j] = otstack.list[j];
}

template <class Type>
stackType<Type>::stackType(const stackType<Type>& otstack)
{
    list = nullptr;
    copyStack(otstack);
}

template <class Type>
const stackType<Type>& stackType<Type>::operator=(const stackType<Type>& otstack)
{
    if (this != &otstack)
        copyStack(otstack);
    return *this;
}

#endif
