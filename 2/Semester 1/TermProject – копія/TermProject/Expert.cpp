
#include "Expert.h"
#include <stdexcept>


Expert::Expert() : Team()
{
    setEntityType("Expert");

    *fullName = '\0';
    *specialization = '\0';
    *functions = '\0';
}

Expert::Expert(const char* name, const char* project,
    const char* leader, const char* fullName,
    const char* specialization, const char* functions)
    : Team(name, "Expert", project, leader)
{
    setFullName(fullName);
    setSpecialization(specialization);
    setFunctions(functions);
}

Expert::Expert(const Expert& ob) : Team(ob)
{
    copyText(fullName, ob.fullName, 100);
    copyText(specialization, ob.specialization, 100);
    copyText(functions, ob.functions, 150);
}

Expert::~Expert()
{
}

void Expert::setFullName(const char* fullName)
{
    if (!hasText(fullName))
        throw std::invalid_argument("Full name cannot be empty!");

    copyText(this->fullName, fullName, 100);
}

void Expert::setSpecialization(const char* specialization)
{
    if (!hasText(specialization))
        throw std::invalid_argument("Specialization cannot be empty!");

    copyText(this->specialization, specialization, 100);
}

void Expert::setFunctions(const char* functions)
{
    if (!hasText(functions))
        throw std::invalid_argument("Functions cannot be empty!");

    copyText(this->functions, functions, 150);
}

const char* Expert::getFullName() const
{
    return fullName;
}

const char* Expert::getSpecialization() const
{
    return specialization;
}

const char* Expert::getFunctions() const
{
    return functions;
}

bool Expert::hasSpecialization(const char* required) const
{
    if (required == nullptr)
        return false;

    int i = 0;

    while (*(specialization + i) != '\0' &&
        *(required + i) != '\0')
    {
        if (*(specialization + i) != *(required + i))
            return false;

        i++;
    }

    return *(specialization + i) == '\0' &&
        *(required + i) == '\0';
}

void Expert::showInfo() const
{
    Team::showInfo();

    cout << "Full name: " << fullName << endl;
    cout << "Specialization: " << specialization << endl;
    cout << "Functions: " << functions << endl;
}

Expert& Expert::operator=(const Expert& ob)
{
    if (this != &ob)
    {
        Team::operator=(ob);

        copyText(fullName, ob.fullName, 100);
        copyText(specialization, ob.specialization, 100);
        copyText(functions, ob.functions, 150);
    }

    return *this;
}

bool Expert::operator==(const Expert& ob) const
{
    int i = 0;

    while (*(specialization + i) != '\0' &&
        *(ob.specialization + i) != '\0')
    {
        if (*(specialization + i) != *(ob.specialization + i))
            return false;

        i++;
    }

    return *(specialization + i) == '\0' &&
        *(ob.specialization + i) == '\0';
}


bool Expert::operator()(const char* required) const
{
    return hasSpecialization(required);
}

ostream& operator<<(ostream& out, const Expert& expert)
{
    out << "Team: " << expert.getName() << endl;
    out << "Entity type: " << expert.getEntityType() << endl;
    out << "Project: " << expert.getProject() << endl;
    out << "Leader: " << expert.getLeader() << endl;
    out << "Full name: " << expert.fullName << endl;
    out << "Specialization: " << expert.specialization << endl;
    out << "Functions: " << expert.functions << endl;

    return out;
}

istream& operator>>(istream& in, Expert& expert)
{
    char teamName[50];
    char project[50];
    char leader[50];
    char fullName[100];
    char specialization[100];
    char functions[150];

    if (!in.getline(teamName, 50) ||
        !in.getline(project, 50) ||
        !in.getline(leader, 50) ||
        !in.getline(fullName, 100) ||
        !in.getline(specialization, 100) ||
        !in.getline(functions, 150))
    {
        throw std::runtime_error("Invalid expert input!");
    }

    Expert temp(teamName, project, leader,
        fullName, specialization, functions);

    expert = temp;

    return in;
}

bool Expert::hasText(const char* value) const
{
    if (value == nullptr)
        return false;

    while (*value != '\0')
    {
        if (*value != ' ' && *value != '\t')
            return true;

        value++;
    }

    return false;
}

void Expert::writeToTextFile(std::ofstream& out) const
{
    out << "Expert" << endl;
    out << getName() << endl;
    out << getProject() << endl;
    out << getLeader() << endl;
    out << fullName << endl;
    out << specialization << endl;
    out << functions << endl;
}

void Expert::writeToBinaryFile(std::ofstream& out) const
{
    int type = 3;

    out.write((const char*)&type, sizeof(type));

    writeBinaryText(out, getName());
    writeBinaryText(out, getProject());
    writeBinaryText(out, getLeader());

    writeBinaryText(out, fullName);
    writeBinaryText(out, specialization);
    writeBinaryText(out, functions);

    if (!out)
        throw std::runtime_error("Error writing expert data!");
}
