
#include <iostream>
#include <string>
#include "customerQueue.h"
using namespace std;
void displayMenu()
{
    cout << "1. add customer\n2. serve customer\n3. display all customers\n4. show total customers\n5. exit\n\nenter choice ";
}

int main()
{
    int queueSize;
    cout << "enter the size of queue ";
    cin >> queueSize;
    CustomerQueue queue(queueSize);
    int choice;
    string name;
    string transaction;

    do
    {
        displayMenu();
        cin >> choice;
        switch (choice)
        {
        case 1:
            if (!queue.isFull())
            {
                cout << "enter customer name ";
                cin >> name;
                cout << "enter transaction type ";
                cin >> transaction;
                try
                {
                    Customer newCustomer(name, transaction);
                    queue.enqueue(newCustomer);
                }
                catch (const overflow_error &e)
                {
                    cout << "error " << e.what() << "\n";
                }
            }
            else
            {
                cout << "queue is full cannot add more customers\n";
            }
            break;

        case 2:
            try
            {
                Customer served = queue.dequeue();
                cout << "served customer " << served.name << " transaction " << served.transaction << "\n";
            }
            catch (const underflow_error &e)
            {
                cout << "error " << e.what() << "\n";
            }
            break;

        case 3:
            queue.display();
            break;

        case 4:
            cout << "total customers waiting " << queue.size() << "\n";
            break;

        case 5:
            cout << "exiting program\n";
            break;

        default:
            cout << "invalid choice\n";
        }

    } while (choice != 5);
    cout << endl;
    system("pause");
    return 0;
}