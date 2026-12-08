
#include "PersonnelSystem.h"
#include "PersonnelMenu.h"

using namespace std;

int main()
{
    PersonnelSystem system;

    PersonnelMenu menu(system);

    menu.run();

    return 0;
}
