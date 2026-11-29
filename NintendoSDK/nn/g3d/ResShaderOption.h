#pragma once

#include <cstdint>
#include <nn/nn_BitTypes.h>
#include <nn/util/AccessorBase.h>
#include <nn/util/util_BinTypes.h>
#include <nn/util/util_ResDic.h>

namespace nn::g3d {

struct ResShaderOptionData {
    nn::util::BinPtrToString pName;
    nn::util::BinTPtr<nn::util::ResDic> pChoiceDic;
    nn::util::BinTPtr<nn::Bit32> pChoiceValues;
    uint16_t choiceCount;
    uint8_t defaultIndex;
    uint8_t _1b[3];
    uint8_t bit32Index;
    uint8_t bit32Shift;
    nn::Bit32 bit32Mask;
    uint8_t reserved[4];
};

class ResShaderOption : public nn::util::AccessorBase<nn::g3d::ResShaderOptionData> {
public:
    ResShaderOption(const ResShaderOption&) = delete;
    auto operator=(const ResShaderOption&) = delete;

    int FindChoiceIndex(const char* choiceName) const;

    void WriteStaticKey(nn::Bit32* staticKey, int choiceIndex) const;
    int ReadStaticKey(const nn::Bit32* staticKey) const;

    const char* GetName() const { return pName.Get()->GetData(); }
    int GetChoiceCount() const { return choiceCount; }
    int GetDefaultIndex() const { return defaultIndex; }
};

static_assert(sizeof(ResShaderOption) == 0x28);

}
