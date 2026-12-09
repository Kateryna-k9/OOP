
#pragma once
#include "Team.h"

class Manager : public Team
{
private:
    char fullName[100];
    char skills[150];
    char workStatus[30];


    bool sameText(const char* first, const char* second) const;

public:
    Manager();

    Manager(const char* name, const char* project,
        const char* leader, const char* fullName,
        const char* skills, const char* workStatus);

    Manager(const Manager& ob);

    ~Manager() override;

    Manager& operator=(const Manager& ob);

    bool operator==(const Manager& ob) const;
    bool operator!() const;

    friend ostream& operator<<(ostream& out, const Manager& manager);
    friend istream& operator>>(istream& in, Manager& manager);


    void setFullName(const char* fullName);
    void setSkills(const char* skills);
    void setWorkStatus(const char* workStatus);

    const char* getFullName() const;
    const char* getSkills() const;
    const char* getWorkStatus() const;

    bool isActive() const;

    void showInfo() const override;

    void writeToTextFile(std::ofstream& out) const override;
    void writeToBinaryFile(std::ofstream& out) const override;
};
