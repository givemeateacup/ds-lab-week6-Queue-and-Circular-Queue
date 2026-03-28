
#include <iostream>
#include "processQueue.h"
using namespace std;
void displayMenu()
{
    cout << "\n1. add process\n";
    cout << "2. execute next process\n";
    cout << "3. display ready queue\n";
    cout << "4. run complete simulation\n";
    cout << "5. exit\n\n";
    cout << "enter choice ";
}
int main()
{
    ProcessQueue readyQueue(100);
    int choice;
    int pid;
    int burst;
    int timeSlice;
    do
    {
        displayMenu();
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            cout << "enter process pid ";
            cin >> pid;
            cout << "enter burst time ";
            cin >> burst;
            readyQueue.enqueue(pid, burst);
            cout << " added to ready queue\n";
            break;
        }
        case 2:
        {
            if (readyQueue.isEmpty())
            {
                cout << "no processes in ready queue\n";
            }
            else
            {
                cout << "enter time slice quantum ";
                cin >> timeSlice;
                int currentPid = readyQueue.getFrontPid();
                int currentBurst = readyQueue.getFrontBurst();
                if (currentBurst <= timeSlice)
                {
                    cout << "p" << currentPid << " executed for " << currentBurst << " units and completed\n";
                    readyQueue.dequeue();
                }
                else
                {
                    int remaining = currentBurst - timeSlice;
                    cout << "p" << currentPid << " executed for " << timeSlice << " units, remaining " << remaining << " units\n";
                    readyQueue.dequeue();
                    readyQueue.enqueue(currentPid, remaining);
                }
            }
            break;
        }
        case 3:
        {
            readyQueue.display();
            break;
        }
        case 4:
        {
            cout << "enter time slice quantum ";
            cin >> timeSlice;
            cout << "\nstarting round robin simulation\n";
            cout << "time slice = " << timeSlice << "\n\n";
            int step = 1;
            while (!readyQueue.isEmpty())
            {
                cout << "step " << step << ": ";
                int currentPid = readyQueue.getFrontPid();
                int currentBurst = readyQueue.getFrontBurst();
                if (currentBurst <= timeSlice)
                {
                    cout << "p" << currentPid << " executed for " << currentBurst << " units and completed\n";
                    readyQueue.dequeue();
                }
                else
                {
                    int remaining = currentBurst - timeSlice;
                    cout << "p" << currentPid << " executed for " << timeSlice << " units, remaining " << remaining << " units, moved to back\n";
                    readyQueue.dequeue();
                    readyQueue.enqueue(currentPid, remaining);
                }
                if (!readyQueue.isEmpty())
                {
                    cout << "ready queue: ";
                    readyQueue.display();
                }
                else
                {
                    cout << "all processes completed\n";
                }
                step++;
            }
            cout << "\nsimulation completed\n";
            break;
        }
        case 5:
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
    } while (choice != 5);
    cout << endl;
    system("pause");
    return 0;
}