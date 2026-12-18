#include "BaseModule.h"

class RoomStateModule : public BaseModule
{
    private:

    int temperature;
    int humidity;
    int lightLevel;

    public:

    int GetTemperature() const { return temperature; }
    int GetHumidity() const { return humidity; }
    int GetLightLevel() const { return lightLevel; }

    protected:

    void ModuleTick(float deltaTime) override
    {
        // Implement the tick behavior for the RoomStateModule here.
        // For example, you could update the temperature, humidity, and light level over time.
    }
}; 