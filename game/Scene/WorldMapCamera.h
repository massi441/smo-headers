#pragma once

#include <math/seadQuat.h>
#include <math/seadVector.h>

#include "Library/Nerve/NerveExecutor.h"

namespace al {
class LiveActor;
struct ActorInitInfo;
}  // namespace al

class WorldMapCamera : public al::NerveExecutor {
public:
    WorldMapCamera(al::LiveActor* earth, const al::ActorInitInfo& initInfo);

    void control();
    void appear();
    void kill();
    void end();
    void exeWait();
    void exeInterpolate();
    void exeEnd();
    void startCameraInterpolate(const al::LiveActor* target, f32 distance, f32 unk, const sead::Vector3f& offset,
                                s32 frames, bool isLinear);
    bool isCameraInterpolate() const;
    f32 evaluateUnit(f32 unit) const;

    const al::LiveActor* getEarth() const { return mEarth; }
    const sead::Vector3f& getCameraPos() const { return mCameraPos; }
    const sead::Vector3f& getCameraAt() const { return mCameraAt; }
    const sead::Vector3f& getCameraUp() const { return mCameraUp; }
    const sead::Quatf& getCurrentQuat() const { return mCurrentQuat; }
    sead::Quatf& getTargetQuat() { return mTargetQuat; }

    void setCameraPose(const sead::Vector3f& pos, const sead::Vector3f& at, const sead::Vector3f& up) {
        mCameraPos = pos;
        mCameraAt = at;
        mCameraUp = up;
    }

private:
    al::LiveActor* mEarth;
    const al::LiveActor* mTarget;
    char _20[0xdc - 0x20];
    sead::Vector3f mCameraPos;
    sead::Vector3f mCameraAt;
    sead::Vector3f mCameraUp;
    char _100[0x124 - 0x100];
    sead::Quatf mCurrentQuat;
    char _134[0x148 - 0x134];
    sead::Quatf mTargetQuat;
    char _158[0x198 - 0x158];
};

static_assert(sizeof(WorldMapCamera) == 0x198);
