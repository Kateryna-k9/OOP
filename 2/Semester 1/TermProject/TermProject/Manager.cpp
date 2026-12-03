
#include "Manager.h"
#include <stdexcept>

Manager::Manager() : Team()
{
    setEntityType("Manager");
    setFullName("");
    setSkills("");
    *workStatus = '\0';
}

Manager::Manager(const char* name, const char* project,
    const char* leader, const char* fullName,
    const char* skills, const char* workStatus)
    : Team(name, "Manager", project, leader)
{
    setFullName(fullName);
    setSkills(skills);
    setWorkStatus(workStatus);
}

Manager::Manager(const Manager& ob) : Team(ob)
{
    setFullName(ob.fullName);
    setSkills(ob.skills);
    copyText(workStatus, ob.workStatus, 30);
}

Manager::~Manager()
{
}

void Manager::setFullName(const char* fullName)
{
    copyText(this->fullName, fullName, 100);
}

void Manager::setSkills(const char* skills)
{
    copyText(this->skills, skills, 150);
}


void Manager::setWorkStatus(const char* status)
{
    if (!sameText(status, "Active") &&
        !sameText(status, "Vacation") &&
        !sameText(status, "Absent"))
    {
        throw std::invalid_argument("Invalid manager status!");
    }

    copyText(workStatus, status, 30);
}


const char* Manager::getFullName() const
{
    return fullName;
}

const char* Manager::getSkills() const
{
    return skills;
}

const char* Manager::getWorkStatus() const
{
    return workStatus;
}

bool Manager::isActive() const
{
    const char* active = "Active";
    int i = 0;

    while (*(workStatus + i) != '\0' &&
        *(active + i) != '\0')
    {
        if (*(workStatus + i) != *(active + i))
            return false;

        i++;
    }

    return *(workStatus + i) == '\0' &&
        *(active + i) == '\0';
}

void Manager::showInfo() const
{
    Team::showInfo();

    cout << "Full name: " << fullName << endl;
    cout << "Skills: " << skills << endl;
    cout << "Work status: " << workStatus << endl;
}

Manager& Manager::operator=(const Manager& ob)
{
    if (this != &ob)
    {
        Team::operator=(ob);

        setFullName(ob.fullName);
        setSkills(ob.skills);
        copyText(workStatus, ob.workStatus, 30);
    }

    return *this;
}

bool Manager::operator==(const Manager& ob) const
{
    int i = 0;

    while (*(workStatus + i) != '\0' &&
        *(ob.workStatus + i) != '\0')
    {
        if (*(workStatus + i) != *(ob.workStatus + i))
            return false;

        i++;
    }

    return *(workStatus + i) == '\0' &&
        *(ob.workStatus + i) == '\0';
}

bool Manager::operator!() const
{
    return !isActive();
}

ostream& operator<<(ostream& out, const Manager& manager)
{
    out << "Team: " << manager.getName() << endl;
    out << "Entity type: " << manager.getEntityType() << endl;
    out << "Project: " << manager.getProject() << endl;
    out << "Leader: " << manager.getLeader() << endl;
    out << "Full name: " << manager.fullName << endl;
    out << "Skills: " << manager.skills << endl;
    out << "Work status: " << manager.workStatus << endl;

    return out;
}

istream& operator>>(istream& in, Manager& manager)
{
    char teamName[50];
    char project[50];
    char leader[50];
    char fullName[100];
    char skills[150];
    char workStatus[30];

    if (!in.getline(teamName, 50) ||
        !in.getline(project, 50) ||
        !in.getline(leader, 50) ||
        !in.getline(fullName, 100) ||
        !in.getline(skills, 150) ||
        !in.getline(workStatus, 30))
    {
        throw std::runtime_error("Invalid manager input!");
    }

    const char* p = fullName;

    while (*p == ' ' || *p == '\t')
        p++;

    if (*p == '\0')
        throw std::invalid_argument("Full name cannot be empty!");

    p = skills;

    while (*p == ' ' || *p == '\t')
        p++;

    if (*p == '\0')
        throw std::invalid_argument("Skills cannot be empty!");

    Manager temp(teamName, project, leader,
        fullName, skills, workStatus);

    manager = temp;

    return in;
}

bool Manager::sameText(const char* first, const char* second) const
{
    if (first == nullptr || second == nullptr)
        return false;

    while (*first != '\0' && *second != '\0')
    {
        if (*first != *second)
            return false;

        first++;
        second++;
    }

    return *first == '\0' && *second == '\0';
}

void Manager::writeToTextFile(std::ofstream& out) const
{
    out << "Manager" << endl;
    out << getName() << endl;
    out << getProject() << endl;
    out << getLeader() << endl;
    out << fullName << endl;
    out << skills << endl;
    out << workStatus << endl;
}

void Manager::writeToBinaryFile(std::ofstream& out) const
{
    int type = 2;

    out.write((const char*)&type, sizeof(type));

    writeBinaryText(out, getName());
    writeBinaryText(out, getProject());
    writeBinaryText(out, getLeader());

    writeBinaryText(out, fullName);
    writeBinaryText(out, skills);
    writeBinaryText(out, workStatus);

    if (!out)
        throw std::runtime_error("Error writing manager data!");
}
