#include <iostream>
#include <ctime>
#include <cstdlib>
#include "Employee.h"
#include "Developer.h"
#include "Manager.h"
#include "Displayable.h"
#include "SmartWatch.h"
#include "Thermostat.h"
#include "SmartLight.h"

using namespace std;

int main()
{
    // Seed random generator
    srand(time(0));

    // Employee Roles 
    Employee emp1("Sam", new Developer);
    Employee emp2("Alex", new Manager("Marketing"));

    emp1.work();
    emp2.work();

    delete emp1.getRole();
    delete emp2.getRole();

    cout << endl;

    // Smart Devices 
    Displayable* devices[3];
    devices[0] = new SmartWatch("Fitbit", { 8500, 10200, 6400 });
    devices[1] = new Thermostat("Nest", 71.5, 68.0, "Heat", true);
    devices[2] = new SmartLight("General Electric", "Living Room", 80, "Soft White", true);

    for (int i = 0; i < 3; i++)
        devices[i]->displayInfo();

}
