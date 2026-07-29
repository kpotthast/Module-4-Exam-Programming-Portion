#pragma once
#include <vector>
#include "Displayable.h"

using namespace std;

class SmartWatch :
    public Displayable
{
private:
    string brand;
    vector<int> stepLogs;
public:
    SmartWatch(string b, vector<int> logs);
    void displayInfo() override;
};
