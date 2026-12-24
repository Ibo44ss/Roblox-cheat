#pragma once

#include <Windows.h>
#include "config.h"

class Memory
{
public:
    static DWORD GetBaseAddress(const wchar_t* moduleName);
    static DWORD GetLocalPlayerBase();
    static Vector3 GetPlayerPosition();
    static void DrawPlayerESP();
};