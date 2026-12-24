#pragma once

#include <DirectXMath.h>
#include <d3d11.h>
#include <Windows.h>

struct Vector3
{
    float x, y, z;
};

struct Matrix4x4
{
    float m[16];
};

inline Vector3 operator+(const Vector3& a, const Vector3& b)
{
    return { a.x + b.x, a.y + b.y, a.z + b.z };
}

Vector3 WorldToScreen(const Vector3& worldPos, const Matrix4x4& view, const Matrix4x4& proj, int screenWidth, int screenHeight);