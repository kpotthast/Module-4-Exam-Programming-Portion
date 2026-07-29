#pragma once
#include <iostream>
#include "Role.h"

using namespace std;

class Employee
{
private:
    string name;
    Role* role;
public:
    Employee();
    Employee(string n, Role* r);

    string getName() const;
    Role* getRole() const;
    void setName(string n);
    void setRole(Role* r);

    void work();
};
