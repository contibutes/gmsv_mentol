#include "GarrysMod/Lua/Interface.h"

// Hook into net.SendToClient / net.Broadcast hot paths
int HookNetworking(lua_State* L)
{
    // Replace slow Lua networking with native batched version
    return 0;
}