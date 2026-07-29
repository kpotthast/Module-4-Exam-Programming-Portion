#include "Developer.h"

Developer::Developer() : Role("Developer")
{
    languages = { "C++", "Python", "Java", "JavaScript", };
}

void Developer::writeCode(string language)
{
    cout << "writes code in " << language << ".";
}

string Developer::selectLanguage()
{
    int langSub = rand() % languages.size();
    return languages[langSub];
}

void Developer::performTask()
{
    cout << ", the Developer, ";
    writeCode(selectLanguage());
    cout << endl;
}
