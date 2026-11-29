#pragma once

#include <nn/g3d/ResShaderOption.h>
#include <nn/nn_BitTypes.h>
#include <nn/util/AccessorBase.h>
#include <nn/util/util_BinTypes.h>
#include <nn/util/util_ResDic.h>

namespace nn::gfx {
class ResShaderFile;
}

namespace nn::g3d {

class ResAttrVar;
class ResSamplerVar;
class ResShaderArchive;
class ResShaderProgram;
class ResShaderStorageBlockVar;
class ResUniformBlockVar;
class ResUniformVar;

struct ShaderRange {
    const nn::Bit32* pBegin;
    const nn::Bit32* pEnd;
};

struct ResShadingModelData {
    nn::util::BinPtrToString pName;
    nn::util::BinTPtr<nn::g3d::ResShaderOption> pStaticOptionArray;
    nn::util::BinTPtr<nn::util::ResDic> pStaticOptionDic;
    nn::util::BinTPtr<nn::g3d::ResShaderOption> pDynamicOptionArray;
    nn::util::BinTPtr<nn::util::ResDic> pDynamicOptionDic;
    nn::util::BinTPtr<nn::g3d::ResAttrVar> pAttrArray;
    nn::util::BinTPtr<nn::util::ResDic> pAttrDic;
    nn::util::BinTPtr<nn::g3d::ResSamplerVar> pSamplerArray;
    nn::util::BinTPtr<nn::util::ResDic> pSamplerDic;
    nn::util::BinTPtr<nn::g3d::ResUniformBlockVar> pUniformBlockArray;
    nn::util::BinTPtr<nn::util::ResDic> pUniformBlockDic;
    nn::util::BinTPtr<nn::g3d::ResUniformVar> pUniformArray;
    nn::util::BinTPtr<nn::g3d::ResShaderStorageBlockVar> pShaderStorageBlockArray;
    nn::util::BinTPtr<nn::util::ResDic> pShaderStorageBlockDic;
    nn::util::BinPtr _70;
    nn::util::BinTPtr<nn::g3d::ResShaderProgram> pShaderProgramArray;
    nn::util::BinTPtr<nn::Bit32> pKeyTable;
    nn::util::BinTPtr<nn::g3d::ResShaderArchive> pShaderArchive;
    nn::util::BinPtr pShaderInfo;
    nn::util::BinTPtr<nn::gfx::ResShaderFile> pShaderFile;
    uint8_t reserved1[0x28];
    int32_t uniformCount;
    int32_t shaderStorageBlockVarCount;
    int32_t defaultProgramIndex;
    uint16_t staticOptionCount;
    uint16_t dynamicOptionCount;
    uint16_t shaderProgramCount;
    uint8_t staticKeyLength;
    uint8_t dynamicKeyLength;
    uint8_t attrCount;
    uint8_t samplerCount;
    uint8_t uniformBlockCount;
    uint8_t _df;
    int8_t systemBlockIndices[4];
    uint8_t reserved2[4];
};

class ResShadingModel : public nn::util::AccessorBase<nn::g3d::ResShadingModelData> {
public:
    ResShadingModel(const ResShadingModel&) = delete;
    auto operator=(const ResShadingModel&) = delete;

    ResShaderOption* FindStaticOption(const char* optionName);

    const nn::Bit32* GetKey(int programIndex) const;
    const nn::Bit32* GetStaticKey(int programIndex) const;
    const nn::Bit32* GetDynamicKey(int programIndex) const;

    int FindProgramIndex(const nn::Bit32* key) const;
    int FindProgramIndex(const ShaderRange& range, const nn::Bit32* dynamicKey) const;
    bool FindProgramRange(ShaderRange* range, const nn::Bit32* staticKey) const;

    void WriteDefaultStaticKey(nn::Bit32* staticKey) const;
    void WriteDefaultDynamicKey(nn::Bit32* dynamicKey) const;
    void WriteInvalidDynamicKey(nn::Bit32* dynamicKey) const;

    const char* GetName() const { return pName.Get()->GetData(); }
    int GetStaticOptionCount() const { return staticOptionCount; }
    int GetDynamicOptionCount() const { return dynamicOptionCount; }
    const ResShaderOption* GetStaticOption(int optionIndex) const { return &pStaticOptionArray.Get()[optionIndex]; }
    const ResShaderOption* GetDynamicOption(int optionIndex) const { return &pDynamicOptionArray.Get()[optionIndex]; }
    int GetShaderProgramCount() const { return shaderProgramCount; }
    int GetDefaultProgramIndex() const { return defaultProgramIndex; }
    int GetStaticKeyLength() const { return staticKeyLength; }
    int GetDynamicKeyLength() const { return dynamicKeyLength; }
    int GetKeyLength() const { return staticKeyLength + dynamicKeyLength; }
    int GetAttrCount() const { return attrCount; }
    int GetSamplerCount() const { return samplerCount; }
    int GetUniformBlockCount() const { return uniformBlockCount; }
    int GetUniformCount() const { return uniformCount; }
    const ResShaderArchive* GetShaderArchive() const { return pShaderArchive.Get(); }
};

static_assert(sizeof(ResShadingModel) == 0xE8);

}
