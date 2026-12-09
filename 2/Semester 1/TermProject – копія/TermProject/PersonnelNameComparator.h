
#pragma once
#include "Team.h"

class PersonnelNameComparator
{
public:
    const char* getFullName(const Team* record) const;

    bool operator()(const Team* first,
        const Team* second) const;
};
