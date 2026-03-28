

#include <iostream>
#include "queue.h"
using namespace std;
void displayMenu()
{
    cout << "1. enqueue\n2. dequeue\n3. is empty\n4. is full\n5. display elements\n6. exit\n\nenter choice ";
}

int main()
{
    int queueSize;
    cout << "enter the size of queue ";
    cin >> queueSize;
    Queue<int> queue(queueSize);
    int choice;
    int element;

    do
    {
        displayMenu();
        cin >> choice;
        switch (choice)
        {
        case 1:
            if (!queue.isFull())
            {
                cout << "enter element ";
                cin >> element;
                try
                {
                    queue.enqueue(element);
                }
                catch (const overflow_error &e)
                {
                    cout << "error " << e.what() << endl;
                }
            }
            else
            {
                cout << "queue is full\n";
            }
            break;

        case 2:
            try
            {
                element = queue.dequeue();
                cout << "dequeued\n";
            }
            catch (const underflow_error &e)
            {
                cout << "error " << e.what() << endl;
            }
            break;

        case 3:
            if (queue.isEmpty())
            {
                cout << "queue is empty\n";
            }
            else
            {
                cout << "queue is not empty\n";
            }
            break;

        case 4:
            if (queue.isFull())
            {
                cout << "queue full\n";
            }
            else
            {
                cout << "queue not full. " << queue.size() << "/"
                     << queue.getCapacity() << " elements\n";
            }
            break;

        case 5:
            queue.display();
            break;

        case 6:
            cout << "bye\n";
            break;

        default:
            cout << "invalid choice\n";
        }

    } while (choice != 6);
    cout << endl;
    system("pause");
    return 0;
}