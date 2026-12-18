#pragma once

#include <iostream>
#include <string>
#include "Modules/BaseModule.h"

using namespace std;

class BaseRoom
{
    private:

    string RoomID;

    vector<BaseModule*> RoomModules;

    void InternalTick(float deltaTime)
    {
        RoomTick(deltaTime);

        for (BaseModule* module : RoomModules)
        {
            module->Tick(deltaTime);
        }
    }

    public:

    string GetRoomID() {return RoomID; }
    void SetRoomID(string id) { RoomID = id; }

    vector<BaseModule*> GetRoomModules() { return RoomModules; }

    void AddModule(BaseModule* module) 
    { 
        RoomModules.push_back(module); 
    }

    void Tick(float deltaTime)
    {
        InternalTick(deltaTime);
    }

    protected:

    virtual void RoomTick(float deltaTime) {};
};