#pragma once
#include <d3d11.h>
#include <Windows.h>
#include "aimbot.h"
#include "esp.h"

typedef HRESULT (WINAPI* Present_t)(ID3D11DeviceContext*, UINT, UINT*);

class Renderer
{
public:
    static Present_t OriginalPresent;
    static HRESULT WINAPI HookedPresent(ID3D11DeviceContext*, UINT, UINT*);
    static void Init();
};