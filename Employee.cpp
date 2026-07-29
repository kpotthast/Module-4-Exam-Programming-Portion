#include "Employee.h"

Employee::Employee() : Employee("", nullptr)
{

}

Employee::Employee(string n, Role* r)
{
    name = n;
    role = r;
}

string Employee::getName() const
{
    return name;
}

Role* Employee::getRole() const
{
    return role;
}

void Employee::setName(string n)
{
    name = n;
}

void Employee::setRole(Role* r)
{
    role = r;
}

void Employee::work()
{
    cout << name;
    role->performTask();
}
