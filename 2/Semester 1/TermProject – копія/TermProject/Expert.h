
#pragma once
#include "Team.h"

class Expert : public Team
{
private:
    char fullName[100];
    char specialization[100];
    char functions[150];

    bool hasText(const char* value) const;

public:
    Expert();

    Expert(const char* name, const char* project,
        const char* leader, const char* fullName,
        const char* specialization, const char* functions);

    Expert(const Expert& ob);

    ~Expert() override;

    Expert& operator=(const Expert& ob);

    bool operator==(const Expert& ob) const;
    bool operator()(const char* required) const;

    friend ostream& operator<<(ostream& out, const Expert& expert);
    friend istream& operator>>(istream& in, Expert& expert);


    void setFullName(const char* fullName);
    void setSpecialization(const char* specialization);
    void setFunctions(const char* functions);

    const char* getFullName() const;
    const char* getSpecialization() const;
    const char* getFunctions() const;

    bool hasSpecialization(const char* required) const;

    void showInfo() const override;

    void writeToTextFile(std::ofstream& out) const override;
    void writeToBinaryFile(std::ofstream& out) const override;
};
