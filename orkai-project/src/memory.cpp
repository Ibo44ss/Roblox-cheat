#include "memory.h"
#include <d3d11.h>
#include "utils.h"

DWORD Memory::GetBaseAddress(const wchar_t* moduleName)
{
    return reinterpret_cast<DWORD>(GetModuleHandleW(moduleName));
}

DWORD Memory::GetLocalPlayerBase()
{
    DWORD base = GetBaseAddress(L"Roblox.exe");
    return *(DWORD*)(base + Config::offsetLocalPlayer);
}

Vector3 Memory::GetPlayerPosition()
{
    DWORD localBase = GetLocalPlayerBase();
    Vector3 pos;
    pos.x = *(float*)(localBase + Config::offsetPlayerPos);
    pos.y = *(float*)(localBase + Config::offsetPlayerPos + 4);
    pos.z = *(float*)(localBase + Config::offsetPlayerPos + 8);
    return pos;
}

void Memory::DrawPlayerESP()
{
    // Simple ESP drawing logic (placeholder)
}