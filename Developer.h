#pragma once
#include <iostream>
#include <vector>
#include "Role.h"

using namespace std;

class Developer : public Role
{
private:
    vector<string> languages;
public:
    Developer();
    void writeCode(string language);
    string selectLanguage();
    void performTask() override;
};
