#include "Manager.h"

Manager::Manager() : Manager("")
{

}

Manager::Manager(string dept) : Role("Manager")
{
    department = dept;
}

void Manager::performTask()
{
    cout << ", the Manager, holds a status meeting for the " 
        << department << " department." << endl;
}
