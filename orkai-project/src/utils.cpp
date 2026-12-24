#include "utils.h"
#include "config.h"

Vector3 WorldToScreen(const Vector3& worldPos, const Matrix4x4& view, const Matrix4x4& proj, int screenWidth, int screenHeight)
{
    // Convert world position to clip space
    DirectX::XMMATRIX viewMat   = DirectX::XMLoadFloat4x4(reinterpret_cast<const DirectX::XMFLOAT4X4*>(&view));
    DirectX::XMMATRIX projMat   = DirectX::XMLoadFloat4x4(reinterpret_cast<const DirectX::XMFLOAT4X4*>(&proj));
    DirectX::XMMATRIX worldMat  = DirectX::XMMatrixMultiply(viewMat, projMat);
    DirectX::XMVECTOR clipPos = DirectX::XMVector3Transform(DirectX::XMLoadFloat3(reinterpret_cast<const DirectX::XMFLOAT3*>(&worldPos)), worldMat);
    float w = DirectX::XMVectorGetW(clipPos);
    return { 
        (DirectX::XMVectorGetX(clipPos) / w) * screenWidth, 
        (DirectX::XMVectorGetY(clipPos) / w) * screenHeight, 
        0.0f 
    };
}