#include <iostream>
#include "../score.h"
using namespace std;

CardQueue::CardQueue()
{
    queueFront = nullptr;
    queueRear = nullptr;
}

CardQueue::~CardQueue()
{
    nodeType *temp;
    while (queueFront != nullptr)
    {
        temp = queueFront;
        queueFront = queueFront -> link;
        delete temp;
    }
    queueRear = nullptr;
}

bool CardQueue::isEmptyQueue() const
{
    return (queueFront == nullptr);
}

void CardQueue::addQueue(Card* newElement)
{
    nodeType *newNode;
    newNode = new nodeType;
    newNode -> info = newElement;
    newNode -> link = nullptr;

    if (queueFront == nullptr)
    {
        queueFront = newNode;
        queueRear = newNode;
    } else {
        queueRear -> link = newNode;
        queueRear = queueRear -> link;
    }
}

Card* CardQueue::front() const
{
    return queueFront -> info;
}

void CardQueue::deleteQueue()
{
    nodeType *temp;
    if (!isEmptyQueue())
    {
        temp = queueFront;
        queueFront = queueFront -> link;
        delete temp;

        if (queueFront == nullptr)
            queueRear = nullptr;
    }
    else cout << "Cannot remove from an empty queue \n";
}

void CardQueue::copyQueue(const CardQueue& otherQueue)
{
    nodeType *current;
    current = otherQueue.queueFront;
    while (current != nullptr)
    {
        addQueue(current -> info);
        current = current -> link;
    }
}

CardQueue::CardQueue(const CardQueue& otherQueue)
{
    queueFront = nullptr;
    queueRear = nullptr;
    copyQueue(otherQueue);
}

const CardQueue& CardQueue::operator=(const CardQueue& otherQueue)
{
    if (this != &otherQueue)
    {
        while (!isEmptyQueue())
            deleteQueue();
        copyQueue(otherQueue);
    }
    return *this;
}
