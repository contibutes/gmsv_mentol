#include "GarrysMod/Lua/Interface.h"
#include "mentol_optimizer.h"

GMOD_MODULE_OPEN()
{
    LUA->PushSpecial(GarrysMod::Lua::SPECIAL_GLOB);
    LUA->GetField(-1, "mentol");
    if (LUA->IsType(-1, GarrysMod::Lua::Type::NIL))
    {
        LUA->Pop();
        LUA->CreateTable();
        LUA->SetField(-2, "mentol");
    }

    // Register console commands and hooks
    LUA->PushCFunction(mentol_status);
    LUA->SetField(-2, "status");

    // Hook heavy functions
    HookEntityThink();
    HookNetworkingSend();
    HookPhysicsSimulate();

    Msg("gmsv_mentol loaded - server just got minty fresh.\n");
    return 0;
}

GMOD_MODULE_CLOSE()
{
    UnhookEverything();
    Msg("gmsv_mentol unloaded.\n");
    return 0;
}