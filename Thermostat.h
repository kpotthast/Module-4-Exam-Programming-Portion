#pragma once
#include "Displayable.h"

using namespace std;

class Thermostat :
    public Displayable
{
private:
    string brand;
    double currentTemp;
    double targetTemp;
    string mode;
    bool isHeating;
public:
    Thermostat(string b,
        double curr,
        double target,
        string m,
        bool heating);
    void displayInfo() override;
};
