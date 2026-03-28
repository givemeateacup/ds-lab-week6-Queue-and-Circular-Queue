#ifndef STUDENTQUEUE_H
#define STUDENTQUEUE_H

#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    int score;
    int timeTaken;

    Student()
    {
        name = "";
        score = 0;
        timeTaken = 0;
    }

    Student(string n)
    {
        name = n;
        score = 0;
        timeTaken = 0;
    }
};

class StudentQueue
{
    Student *arr;
    int front;
    int rear;
    int capacity;
    int count;

public:
    StudentQueue(int size = 100)
    {
        arr = new Student[size];
        capacity = size;
        front = 0;
        rear = -1;
        count = 0;
    }

    ~StudentQueue()
    {
        delete[] arr;
    }

    void enqueue(Student s)
    {
        if (isFull())
        {
            throw overflow_error("queue is full");
        }
        rear++;
        arr[rear] = s;
        count++;
    }

    Student dequeue()
    {
        if (isEmpty())
        {
            throw underflow_error("queue is empty");
        }
        Student s = arr[front];

        for (int i = 0; i < rear; i++)
        {
            arr[i] = arr[i + 1];
        }

        rear--;
        count--;
        return s;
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

        for (int i = 0; i < count; i++)
        {
            cout << "name " << arr[i].name << " score " << arr[i].score << " time " << arr[i].timeTaken << "\n";
        }
    }

    int size()
    {
        return count;
    }
};

#endif