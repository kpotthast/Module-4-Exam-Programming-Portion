#include "Thermostat.h"

Thermostat::Thermostat(string b, double curr, double target, string m, bool heating)
{
    brand = b;
    currentTemp = curr;
    targetTemp = target;
    mode = m;
    isHeating = heating;
}

void Thermostat::displayInfo()
{
    cout << brand << " Thermostat - Mode: " << mode << " | Current: " 
        << currentTemp << " degrees F | Target: " 
        << targetTemp << " degrees F | Status: " 
        << (isHeating ? "Heating" : "Idle") << endl;
}
