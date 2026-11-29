#pragma once

#include <cstdint>
#include <nn/g3d/ResShape.h>

namespace nn::g3d {

class ShapeObj {
public:
    const ResShape* GetResource() const { return m_pRes; }
    int GetMaterialIndex() const { return m_pRes->GetMaterialIndex(); }

private:
    const ResShape* m_pRes;
    uint8_t _8[0x60];
};

static_assert(sizeof(ShapeObj) == 0x68);

}
