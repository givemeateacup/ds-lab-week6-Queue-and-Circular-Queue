
#include <iostream>
#include <string>
#include "studentQueue.h"
using namespace std;

void displayMenu()
{
    cout << "1. add a student to waiting queue\n";
    cout << "2. start quiz and generate scores\n";
    cout << "3. display scores name and time taken\n";
    cout << "4. exit\n\n";
    cout << "enter choice ";
}

int main()
{
    StudentQueue waitingQueue(100);
    StudentQueue completedQueue(100);
    int choice;
    string name;
    int score;
    int timeTaken;

    do
    {
        displayMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "enter student name ";
            cin >> name;
            Student newStudent(name);
            waitingQueue.enqueue(newStudent);
            cout << "student added to waiting queue\n";
            break;
        }

        case 2:
        {
            if (waitingQueue.isEmpty())
            {
                cout << "no students in waiting queue quiz cannot start\n";
            }
            else
            {
                cout << "starting quiz\n";
                while (!waitingQueue.isEmpty())
                {
                    Student current = waitingQueue.dequeue();

                    cout << "enter score for " << current.name << " ";
                    cin >> score;
                    cout << "enter time taken for " << current.name << " ";
                    cin >> timeTaken;

                    current.score = score;
                    current.timeTaken = timeTaken;

                    completedQueue.enqueue(current);
                    cout << current.name << " completed quiz\n";
                }
                cout << "quiz has ended all students have completed\n";
            }
            break;
        }

        case 3:
        {
            if (completedQueue.isEmpty())
            {
                cout << "no quiz results available please start quiz first\n";
            }
            else
            {
                cout << "quiz results\n";
                completedQueue.display();
            }
            break;
        }

        case 4:
        {
            cout << "exiting program\n";
            break;
        }

        default:
        {
            cout << "invalid choice\n";
            break;
        }
        }

    } while (choice != 4);

    cout << endl;
    system("pause");
    return 0;
}