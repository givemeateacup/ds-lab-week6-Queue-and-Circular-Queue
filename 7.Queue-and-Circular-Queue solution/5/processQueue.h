#ifndef PROCESSQUEUE_H
#define PROCESSQUEUE_H #include<iostream>
#include <string>
using namespace std;
class ProcessQueue
{
    int *pidArr;
    int *burstArr;
    int front;
    int rear;
    int capacity;
    int count;

public:
    ProcessQueue(int size = 100)
    {
        pidArr = new int[size];
        burstArr = new int[size];
        capacity = size;
        front = 0;
        rear = -1;
        count = 0;
    }
    ~ProcessQueue()
    {
        delete[] pidArr;
        delete[] burstArr;
    }
    void enqueue(int pid, int burst)
    {
        if (isFull())
        {
            throw overflow_error("queue is full");
        }
        rear++;
        pidArr[rear] = pid;
        burstArr[rear] = burst;
        count++;
    }
    void dequeue()
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty");
        }
        for (int i = 0; i < rear; i++)
        {
            pidArr[i] = pidArr[i + 1];
            burstArr[i] = burstArr[i + 1];
        }
        rear--;
        count--;
    }
    int getFrontPid()
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty");
        }
        return pidArr[front];
    }
    int getFrontBurst()
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty");
        }
        return burstArr[front];
    }
    void updateFrontBurst(int newBurst)
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty");
        }
        burstArr[front] = newBurst;
    }
    bool isEmpty()
    {
        return count == 0;
    }
    bool isFull()
    {
        return count == capacity;
    }
    int size()
    {
        return count;
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "ready queue is empty\n";
            return;
        }
        cout << "ready queue: ";
        for (int i = 0; i < count; i++)
        {
            cout << "p" << pidArr[i] << "(" << burstArr[i] << ")";
            if (i < count - 1)
                cout << " -> ";
        }
        cout << "\n";
    }
};
#endif