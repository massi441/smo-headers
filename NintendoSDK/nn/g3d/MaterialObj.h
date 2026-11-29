#pragma once

#include <cstdint>
#include <nn/g3d/ResMaterial.h>

namespace nn::g3d {

class MaterialObj {
public:
    const ResMaterial* GetResource() const { return m_pRes; }

private:
    const ResMaterial* m_pRes;
    uint8_t _8[0x78];
};

static_assert(sizeof(MaterialObj) == 0x80);

}
