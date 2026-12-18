#include "../BaseRoom.h"
#include "../Modules/RoomStateModule.h"

class StorageRoom : public BaseRoom
{
    public:

    StorageRoom()
    {
        SetRoomID("Storage");

        BaseModule* stateModule = new RoomStateModule();

        AddModule(stateModule);
    }

    protected:

    void RoomTick(float deltaTime) override
    {
        // Implement the tick behavior for the StorageRoom here.
        // For example, you could update the state of the room over time.
    }
};