/**
 * @file ResMaterial.h
 * @brief Resource material for models.
 */

#pragma once

#include <nn/gfx/gfx_Types.h>
#include <nn/types.h>

namespace nn {
namespace g3d {
class ResShaderAssign;

typedef void* TextureRef;

class ResMaterial {
public:
    u64 BindTexture(nn::g3d::TextureRef (*)(char const*, void*), void*);
    void ForceBindTexture(nn::g3d::TextureRef const&, char const*);
    void ReleaseTexture();
    void Setup(gfx::Device*);
    void Cleanup(gfx::Device*);
    void Reset();
    void Reset(u32);

    const ResShaderAssign* GetShaderAssign() const { return pShaderAssign; }

private:
    u8 _0[0x28];
    ResShaderAssign* pShaderAssign;
    u8 _30[0x88];
};
}  // namespace g3d
}  // namespace nn
