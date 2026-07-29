#pragma once
#include <iostream>
#include "Role.h"

using namespace std;

class Manager : public Role
{
private:
    string department;
public:
    Manager();
    Manager(string dept);

    void performTask() override;
};
