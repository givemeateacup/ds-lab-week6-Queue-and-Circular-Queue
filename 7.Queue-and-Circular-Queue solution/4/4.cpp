#include <iostream>
#include <string>
#include "airportQueue.h"
using namespace std;
void displayMenu()
{
    cout << "\n1. add emergency flight\n2. add passenger flight\n3. add cargo flight\n4. land next flight\n5. display all waiting flights\n6. exit\n\nenter choice ";
}
int main()
{
    AirportQueue emergencyQueue(100);
    AirportQueue passengerQueue(100);
    AirportQueue cargoQueue(100);
    int choice;
    string flightID;
    do
    {
        displayMenu();
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            cout << "enter emergency flight id ";
            cin >> flightID;
            emergencyQueue.enqueue(flightID);
            cout << flightID << " added to emergency queue\n";
            break;
        }
        case 2:
        {
            cout << "enter passenger flight id ";
            cin >> flightID;
            passengerQueue.enqueue(flightID);
            cout << flightID << " added to passenger queue\n";
            break;
        }
        case 3:
        {
            cout << "enter cargo flight id ";
            cin >> flightID;
            cargoQueue.enqueue(flightID);
            cout << flightID << " added to cargo queue\n";
            break;
        }
        case 4:
        {
            if (!emergencyQueue.isEmpty())
            {
                string flight = emergencyQueue.dequeue();
                cout << flight << " is landing now (emergency)\n";
            }
            else if (!passengerQueue.isEmpty())
            {
                string flight = passengerQueue.dequeue();
                cout << flight << " is landing now (passenger)\n";
            }
            else if (!cargoQueue.isEmpty())
            {
                string flight = cargoQueue.dequeue();
                cout << flight << " is landing now (cargo)\n";
            }
            else
            {
                cout << "no flights waiting to land\n";
            }
            break;
        }
        case 5:
        {
            cout << "\nemergency queue ";
            emergencyQueue.display();
            cout << "passenger queue ";
            passengerQueue.display();
            cout << "cargo queue ";
            cargoQueue.display();
            break;
        }
        case 6:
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
    } while (choice != 6);
    cout << endl;
    system("pause");
    return 0;
}