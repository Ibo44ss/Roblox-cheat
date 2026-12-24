#include "renderer.h"
#include "config.h"
#include "utils.h"
#include "memory.h"
#include <MinHook.h>
#include <d3d11.h>

Present_t Renderer::OriginalPresent = nullptr;

HRESULT WINAPI Renderer::HookedPresent(ID3D11DeviceContext* ctx, UINT sync, UINT* flags)
{
    // Drawing logic
    RunESP();
    RunAimbot();

    return OriginalPresent(ctx, sync, flags);
}

void Renderer::Init()
{
    // Hook Present
    HMODULE dxgi = GetModuleHandle(L"dxgi.dll");
    if (!dxgi) return;

    void* presentAddr = GetProcAddress(dxgi, "Present");
    if (!presentAddr) return;

    if (MH_Initialize() != MH_OK)
    {
        MessageBox(nullptr, L"MH_Initialize failed", L"Error", MB_OK);
        return;
    }

    if (MH_CreateHook(presentAddr, HookedPresent, reinterpret_cast<LPVOID*>(&OriginalPresent)) != MH_OK)
    {
        MessageBox(nullptr, L"MH_CreateHook failed", L"Error", MB_OK);
        return;
    }

    if (MH_EnableHook(presentAddr) != MH_OK)
    {
        MessageBox(nullptr, L"MH_EnableHook failed", L"Error", MB_OK);
        return;
    }
}