#pragma once

#include <basis/seadTypes.h>
#include <math/seadMatrix.h>

#include "Library/LiveActor/ActorModelShapeFunction.h"

namespace nn::g3d {
class ModelObj;
}

namespace al {
class GpuMemAllocator;
class ModelShaderHolder;
class Resource;
class ActorDitherAnimator;
class GraphicsQualityInfo;
class ModelOcclusionQuery;

class ModelCtrl {
public:
    ModelCtrl();
    ~ModelCtrl();

    void initResource(Resource*, Resource*);
    void show();
    void hide();
    void recreateDisplayList();
    void setCameraInfo(const sead::Matrix34f*, const sead::Matrix34f*, const sead::Matrix44f*,
                       const sead::Matrix44f*);

    nn::g3d::ModelObj* getModelObj() const { return mModelObj; }

    ActorDitherAnimator* getActorDitherAnimator() const { return mActorDitherAnimator; }

    ModelShapeCtrl* getModelShapeCtrl(int) const;

    s32 getCalcViewCore() const { return mCalcViewCore; }

    void setCalcViewCore(s32 core) { mCalcViewCore = core; }

    void setGraphicsQualityInfo(GraphicsQualityInfo* info) { mGraphicsQualityInfo = info; }

    void setModelOcclusionQuery(ModelOcclusionQuery* query) { mModelOcclusionQuery = query; }

    void setDirtyTexture();

    void setModelProgConstant0(f32);
    void setModelProgConstant1(f32);
    void setModelProgConstant2(f32);
    void setModelProgConstant3(f32);
    void setModelProgConstant4(f32);
    void setModelProgConstant5(f32);
    void setModelProgConstant6(f32);
    void setModelProgConstant7(f32);

private:
    nn::g3d::ModelObj* mModelObj;
    s32 _8;
    GpuMemAllocator* mGpuMemAllocator;
    ModelShaderHolder* mShaderHolder;
    s32 mBlockBufferSize;
    unsigned char padding1[332];
    GraphicsQualityInfo* mGraphicsQualityInfo;
    unsigned char padding2[512];
    ActorDitherAnimator* mActorDitherAnimator;
    unsigned char padding3[44];
    s32 mCalcViewCore;
    s32 pad_3b0;
    unsigned char padding4[124];
    ModelOcclusionQuery* mModelOcclusionQuery;
    unsigned char padding5[16];
};

static_assert(sizeof(ModelCtrl) == 0x448);
}  // namespace al
