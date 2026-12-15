#pragma once

class BaseModule
{
    protected:

    //Overriden on the Dervied class to implement the tick behaviour for that module.
    virtual void ModuleTick(float deltaTime) = 0;

    private:

    //Used to control how the base behaviour for the tick should be.
    //All Tick calls will go through this function, which will then call the ModuleTick function.
    //This allows for the base class to control how the tick is handled, 
    //while still allowing derived classes to implement their own tick behaviour.
    void InternalTick(float deltaTime)
    {
        ModuleTick(deltaTime);
    }

    public:

    //Called every frame to update the module's state. Should only be called by the Owning Room.
    void Tick(float deltaTime)
    {
        InternalTick(deltaTime);
    }
};