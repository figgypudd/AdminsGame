#include <iostream>

#include "Rooms/BaseFacility.h"
#include "ConsoleRoomLayoutDebugger.h"

using namespace std;

int main()
{
    BaseFacility* facility = new BaseFacility(5);
    ConsoleRoomLayoutDebugger::DebugFacilityLayout(facility);
}