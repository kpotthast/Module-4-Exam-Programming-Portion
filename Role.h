#pragma once
#include <iostream>

using namespace std;

class Role
{
private:
    string title;

public:
    Role();
    Role(string t);

    string getTitle() const;
    void setTitle(string t);
    virtual void performTask() = 0;
};
