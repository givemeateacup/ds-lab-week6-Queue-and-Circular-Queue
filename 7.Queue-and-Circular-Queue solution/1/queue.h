#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
using namespace std;
template <typename T>
class Queue
{

    T *arr;
    int front;
    int rear;
    int capacity;
    int count;

public:
    Queue(int size = 100)
    {
        arr = new T[size];
        capacity = size;
        front = 0;
        rear = -1;
        count = 0;
    }

    ~Queue()
    {
        delete[] arr;
    }

    void enqueue(T element)
    {
        if (isFull())
        {
            throw overflow_error("overflow");
        }
        rear = (rear + 1) % capacity;
        arr[rear] = element;
        count++;
        cout << "enqueued\n";
    }

    T dequeue()
    {
        if (isEmpty())
        {
            throw underflow_error("underflow");
        }

        T element = arr[front];
        front = (front + 1) % capacity;
        count--;
        return element;
    }

    bool isEmpty()
    {
        return count == 0;
    }

    bool isFull()
    {
        return count == capacity;
    }

    T peek()
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty");
        }
        return arr[front];
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "queue is empty\n";
            return;
        }

        cout << "queue elements";
        for (int i = 0; i < count; i++)
        {
            int index = (front + i) % capacity;
            cout << arr[index];
            if (i < count - 1)
                cout << ", ";
        }
        cout << endl;
    }

    int size()
    {
        return count;
    }

    int getCapacity()
    {
        return capacity;
    }
};

#endif