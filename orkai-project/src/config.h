#pragma once

#include <Windows.h>
#include <DirectXMath.h>

namespace Config
{
    // Memory offsets for Roblox (example values)
    constexpr DWORD offsetLocalPlayer = 0x00B4D8C;   // offset to local player base
    constexpr DWORD offsetPlayerPos   = 0x34;        // offset to player position
    constexpr DWORD offsetPlayerHealth= 0x30;        // offset to player health

    constexpr int screenWidth  = 1280; // Example screen width
    constexpr int screenHeight = 720;  // Example screen height

    constexpr float fov = 90.0f; // Field of view for aimbot
}