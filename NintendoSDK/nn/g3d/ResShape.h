#pragma once

#include <cstdint>

namespace nn::g3d {

class ResShape {
public:
    int GetMaterialIndex() const { return materialIndex; }

private:
    uint8_t _0[0x5E];
    uint16_t materialIndex;
};

}
