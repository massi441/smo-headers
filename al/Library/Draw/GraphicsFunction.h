#pragma once

#include <basis/seadTypes.h>
#include <math/seadVector.h>

// TODO: Someone should add this to nnheaders!
namespace nn::g3d {
class MaterialObj;
}

// TODO: Someone should add this to sead!
namespace sead {
class GraphicsContext;
}

namespace al {
struct ActorInitInfo;
class Scene;
class LiveActor;

f32 getDepthClearValue();

void setDepthFuncNearDraw(sead::GraphicsContext* context);
void setDepthFuncFarDraw(sead::GraphicsContext* context);
void setDepthFuncNearDraw(sead::GraphicsContext* context);
void setDepthFuncFarDraw(sead::GraphicsContext* context);
bool getAlphaTestEnable(nn::g3d::MaterialObj* material);
}  // namespace al

namespace alGraphicsFunction {
void forceGraphicsQualityModeSnapShot(al::Scene* scene);
void forceGraphicsQualityModeHandheld(al::Scene* scene);
void forceGraphicsQualityModeConsole(al::Scene* scene);

bool isGraphicsQualityModeHandheld(const al::LiveActor* actor);
bool isGraphicsQualityModeConsole(const al::LiveActor* actor);

void requestUpdateMaterialInfo(al::Scene*);
void validateGpuStressAnalyzer(al::Scene*);
void invalidateGpuStressAnalyzer(al::Scene*);

void registerGraphicsPreset(const char* presetName, const char* cubeMapUnitName, const char* cubeMapArchiveName,
                            const al::ActorInitInfo& info, bool isCreateSky);
void requestGraphicsPreset(const al::LiveActor* actor, const char* presetName, s32 priority, s32 inFrames,
                           s32 outFrames, const sead::Vector3f& angle);
}  // namespace alGraphicsFunction
