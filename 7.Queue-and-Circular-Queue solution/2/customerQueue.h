#ifndef CUSTOMERQUEUE_H
#define CUSTOMERQUEUE_H
#include <iostream>
#include <string>
using namespace std;

struct Customer
{
    string name;
    string transaction;
    Customer()
    {
        name = "";
        transaction = "";
    }
    Customer(string n, string t)
    {
        name = n;
        transaction = t;
    }
};
class CustomerQueue
{
    Customer *arr;
    int front;
    int rear;
    int capacity;
    int count;

public:
    CustomerQueue(int size = 100)
    {
        arr = new Customer[size];
        capacity = size;
        front = 0;
        rear = -1;
        count = 0;
    }
    ~CustomerQueue()
    {
        delete[] arr;
    }
    void enqueue(Customer c)
    {
        if (isFull())
        {
            throw overflow_error("queue is full cannot add more customers");
        }
        rear = (rear + 1) % capacity;
        arr[rear] = c;
        count++;
        cout << "customer added to queue\n";
    }
    Customer dequeue()
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty no customers to serve");
        }
        Customer c = arr[front];
        front = (front + 1) % capacity;
        count--;
        return c;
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
            cout << "queue is empty\n";
            return;
        }
        cout << "waiting customers\n";
        for (int i = 0; i < count; i++)
        {
            int index = (front + i) % capacity;
            cout << "name " << arr[index].name << " transaction " << arr[index].transaction << "\n";
        }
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