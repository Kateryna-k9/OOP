#include "Team.h"
#include <stdexcept>

void Team::copyText(char* destination, const char* source, int maxSize)
{
    int i = 0;

    if (source != nullptr)
    {
        while (i < maxSize - 1 && *(source + i) != '\0')
        {
            *(destination + i) = *(source + i);
            i++;
        }
    }

    *(destination + i) = '\0';
}

Team::Team()
{
    *name = '\0';
    *entityType = '\0';
    *project = '\0';
    *leader = '\0';
}

Team::Team(const char* name, const char* entityType,
    const char* project, const char* leader)
{
    setName(name);
    setEntityType(entityType);
    setProject(project);
    setLeader(leader);
}


Team::Team(const Team& ob)
{
    copyText(name, ob.name, 50);
    copyText(entityType, ob.entityType, 30);
    copyText(project, ob.project, 50);
    copyText(leader, ob.leader, 50);
}

Team::~Team()
{
}

void Team::setName(const char* name)
{
    if (!hasText(name))
        throw std::invalid_argument("Team name cannot be empty!");

    copyText(this->name, name, 50);
}

void Team::setEntityType(const char* entityType)
{
    copyText(this->entityType, entityType, 30);
}

void Team::setProject(const char* project)
{
    if (!hasText(project))
        throw std::invalid_argument("Project cannot be empty!");

    copyText(this->project, project, 50);
}

void Team::setLeader(const char* leader)
{
    if (!hasText(leader))
        throw std::invalid_argument("Leader cannot be empty!");

    copyText(this->leader, leader, 50);
}

const char* Team::getName() const
{
    return name;
}

const char* Team::getEntityType() const
{
    return entityType;
}

const char* Team::getProject() const
{
    return project;
}

const char* Team::getLeader() const
{
    return leader;
}

void Team::showInfo() const
{
    cout << "Team: " << name << endl;
    cout << "Entity type: " << entityType << endl;
    cout << "Project: " << project << endl;
    cout << "Leader: " << leader << endl;
}

Team& Team::operator=(const Team& ob)
{
    if (this != &ob)
    {
        copyText(name, ob.name, 50);
        copyText(entityType, ob.entityType, 30);
        copyText(project, ob.project, 50);
        copyText(leader, ob.leader, 50);
    }

    return *this;
}

bool Team::operator==(const Team& ob) const
{
    int i = 0;

    while (*(name + i) != '\0' &&
        *(ob.name + i) != '\0')
    {
        if (*(name + i) != *(ob.name + i))
            return false;

        i++;
    }

    return *(name + i) == '\0' &&
        *(ob.name + i) == '\0';
}


bool Team::operator!=(const Team& ob) const
{
    return !(*this == ob);
}

bool Team::hasText(const char* value) const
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

void Team::writeBinaryText(std::ofstream& out,
    const char* text) const
{
    if (text == nullptr)
        throw std::invalid_argument("Invalid text data!");

    int length = 0;
    const char* p = text;

    while (*p != '\0')
    {
        length++;
        p++;
    }

    out.write((const char*)&length, sizeof(length));
    out.write(text, length);

    if (!out)
        throw std::runtime_error("Error writing binary data!");
}
