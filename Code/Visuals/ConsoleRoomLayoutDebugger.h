#include <iostream>

#include "/workspaces/AdminsGame/Code/Rooms/BaseFacility.h"
#include "/workspaces/AdminsGame/Code/Rooms/BaseRoom.h"

using namespace std;

class ConsoleRoomLayoutDebugger
{
    public:

    static void DebugFacilityLayout(BaseFacility* facility)
    {
        cout << "Facility Layout Debugger" << endl;
        cout << "------------------------" << endl;
        cout << "Number of Rooms: " << facility->GetContainedRooms().size() << endl;

        bool isEven = facility->GetContainedRooms().size() % 2 == 0;

        vector<string> debugStrings;

        int maxIterations = isEven ? facility->GetContainedRooms().size() / 2 : ((facility->GetContainedRooms().size() - 1) / 2) + 1;

        for (int i = 0; i < maxIterations; i++)
        {
            bool isLastIteration = i == maxIterations - 1;

            if(!isLastIteration)
            {
                cout << i * 2 << "-+-" << (i * 2) + 1 << endl;
                cout << "  | " << endl;
            }
            else
            {
                cout<< i* 2 << "-+" << endl;
            }
        }

        cout << endl;

        int index = 0;

        for (auto room: facility->GetContainedRooms())
        {
            cout << "Room " << index << ": " << room->GetRoomID() << endl;
            cout << "   Temp: " << dynamic_cast<RoomStateModule*>(room->GetRoomModules()[0])->GetTemperature() << endl;
            cout << "   Humidity: " << dynamic_cast<RoomStateModule*>(room->GetRoomModules()[0])->GetHumidity() << endl;
            cout << "   Light Level: " << dynamic_cast<RoomStateModule*>(room->GetRoomModules()[0])->GetLightLevel() << endl << endl;

            index++;
        }
    }
};