#pragma once

#include <iostream>
#include <string>

using namespace std;

class BaseRoom
{
    private:

    string RoomID;

    public:

    string GetRoomID() {return RoomID; }
    void SetRoomID(string id) { RoomID = id; }
};