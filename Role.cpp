#include "Role.h"

Role::Role() : Role("")
{

}

Role::Role(string t)
{
    title = t;
}

string Role::getTitle() const
{
    return title;
}

void Role::setTitle(string t)
{
    title = t;
}
