#pragma once

#include <common/aglShaderProgram.h>
#include <container/seadPtrArray.h>
#include <heap/seadDisposer.h>
#include <prim/seadSafeString.h>

#include "Library/HostIO/HioNode.h"

namespace agl {
class ShaderProgramArchive;
}

namespace nn::g3d {
class ResShaderArchive;
class ResShadingModel;
}

namespace sead {
class Heap;
}

namespace al {

class ShaderHolder : public HioNode {
    SEAD_SINGLETON_DISPOSER(ShaderHolder)
public:
    class ShaderArchiveSuffix {
    public:
        ShaderArchiveSuffix(const char* shadingModelName, const char* suffix) __asm__("_ZN2al12ShaderHolder19ShaderArchiveSuffixC2EPKcS3_"); // game only exports C2

        const sead::SafeString& getShadingModelName() const { return mShadingModelName; }
        const sead::SafeString& getSuffix() const { return mSuffix; }
        nn::g3d::ResShaderArchive* getArchive() const { return mArchive; }

    private:
        sead::FixedSafeString<32> mShadingModelName;
        sead::FixedSafeString<32> mSuffix;
        nn::g3d::ResShaderArchive* mArchive = nullptr;
    };

    static constexpr s32 MaxArchiveNum = 48;

    ShaderHolder();
    virtual ~ShaderHolder();

    void init();
    void loadAll(const char* archivePath, sead::Heap* heap, const char* resourceCategory);
    void load(const char* archivePath, const char* shaderName, sead::Heap* heap, u32 createFlags);

    static void initAndLoadAllFromDir(const char* directory, sead::Heap*, sead::Heap*);

    agl::ShaderProgram* getShaderProgram(const char* programName) const;
    agl::ShaderProgram* tryGetShaderProgram(const char* programName) const;
    nn::g3d::ResShadingModel* getShadingModel(const char* modelName, const char* suffix) const;

    // s32 getProgramArchiveNum() const { return mProgramArchiveNum; }
    // s32 getShadingArchiveNum() const { return mShadingArchiveNum; }
    // agl::ShaderProgramArchive* getProgramArchive(s32 index) const { return mProgramArchives[index]; }
    // nn::g3d::ResShaderArchive* getShadingArchive(s32 index) const { return mShadingArchives[index]; }
    // sead::PtrArray<ShaderArchiveSuffix>& getArchiveSuffixes() { return mArchiveSuffixes; }
    // const sead::PtrArray<ShaderArchiveSuffix>& getArchiveSuffixes() const { return mArchiveSuffixes; }

    ShaderArchiveSuffix* addShaderArchiveSuffix(const char* shadingModelName, const char* suffix) {
        ShaderArchiveSuffix* archive = new ShaderArchiveSuffix(shadingModelName, suffix);
        mArchiveSuffixes.pushBack(archive);
        return archive;
    }

private:
    u8 mProgramArchiveNum;
    u8 mShadingArchiveNum;
    agl::ShaderProgramArchive* mProgramArchives[MaxArchiveNum];
    nn::g3d::ResShaderArchive* mShadingArchives[MaxArchiveNum];
    sead::PtrArray<ShaderArchiveSuffix> mArchiveSuffixes;
    bool _340;
    sead::PtrArrayImpl mProductShaderNames;
};

}

static_assert(sizeof(al::ShaderHolder::ShaderArchiveSuffix) == 0x78);
static_assert(sizeof(al::ShaderHolder) == 0x358);
