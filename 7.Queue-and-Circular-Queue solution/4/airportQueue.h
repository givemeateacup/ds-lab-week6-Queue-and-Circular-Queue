#ifndef AIRPORTQUEUE_H
#define AIRPORTQUEUE_H

#include <iostream>
#include <string>
using namespace std;
struct Flight
{
    string flightID;

    Flight()
    {
        flightID = "";
    }

    Flight(string id)
    {
        flightID = id;
    }
};

class AirportQueue
{
    string *arr;
    int front;
    int rear;
    int capacity;
    int count;

public:
    AirportQueue(int size = 100)
    {
        arr = new string[size];
        capacity = size;
        front = 0;
        rear = -1;
        count = 0;
    }

    ~AirportQueue()
    {
        delete[] arr;
    }

    void enqueue(string flightID)
    {
        if (isFull())
        {
            throw overflow_error("queue is full");
        }
        rear++;
        arr[rear] = flightID;
        count++;
    }

    string dequeue()
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty");
        }
        string flight = arr[front];

        for (int i = 0; i < rear; i++)
        {
            arr[i] = arr[i + 1];
        }

        rear--;
        count--;
        return flight;
    }

    bool isEmpty()
    {
        return count == 0;
    }

    bool isFull()
    {
        return count == capacity;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "empty\n";
            return;
        }

        for (int i = 0; i < count; i++)
        {
            cout << arr[i];
            if (i < count - 1)
                cout << ", ";
        }
        cout << "\n";
    }

    int size()
    {
        return count;
    }
};

#endif