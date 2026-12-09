
#pragma once
#include "Team.h"

class PersonnelNameSearch
{
private:
    char fullName[100];

public:
    PersonnelNameSearch(const char* name);

    bool operator()(const Team* record) const;
};
