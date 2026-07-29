#pragma once
#include "Displayable.h"

using namespace std;

class SmartLight :
    public Displayable
{
private:
    string brand;
    string room;
    int brightness;
    string color;
    bool isOn;
public:
    SmartLight(string b,
        string r,
        int bright,
        string c,
        bool on);
    void displayInfo() override;
};
