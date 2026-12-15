#pragma once

#include <vector>
#include <algorithm>
#include <random>

#include "BaseRoom.h"

using namespace std;

class BaseFacility
{
private:

    vector<BaseRoom> ContainedRooms;

    public:

    BaseFacility(int numRooms)
    {
        vector<string> roomIDs = {"Kitchen", "Lab", "Generator", "Bunk", "Storage", "Armory", "Bridge", "Medbay", "Shuttle Bay", "Cargo Hold"};
        auto rng = std::default_random_engine {};
        shuffle(begin(roomIDs), end(roomIDs), rng);

        for (int i = 0; i < numRooms; i++)
        {
            BaseRoom room;

            room.SetRoomID(roomIDs[i % roomIDs.size()]);

            ContainedRooms.push_back(room);
        }   
    }

    vector<BaseRoom> GetContainedRooms() { return ContainedRooms; }
};