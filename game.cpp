#include <iostream>

#include "Code/Rooms/BaseFacility.h"
#include "Code/Visuals/ConsoleRoomLayoutDebugger.h"
#include "Code/Input/InputSystem.h"

using namespace std;

int main()
{
    BaseFacility* facility = new BaseFacility(5);
    ConsoleRoomLayoutDebugger::DebugFacilityLayout(facility);

    string commandString = "";

    while(commandString != "exit")
    {
        commandString = InputSystem::GetInputString();
    }
    
}