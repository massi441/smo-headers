#pragma once

#include "MapObj/WorldMapParts.h"

class WorldMapRoute : public WorldMapParts {
public:
    static WorldMapRoute* create(const char* name, const char* arcName, const al::ActorInitInfo& initInfo,
                                 const sead::Matrix34f* worldMtx, f32 length);
    WorldMapRoute(const char*);

    void calcPose(const sead::Vector3f& start, const sead::Vector3f& end, const sead::Vector3f& centre,
                  const sead::Vector3f& shadowCentre, f32 rate, bool isStartCurrent, bool isEndCurrent,
                  bool isShowRouteShadow, bool isShowMoonShadow);
    void appear();
    void kill();
    void movement();
    void calcAnim();
    void openRoute(s32 frames);
    void exeWait();
    void exeOpen();

    sead::Vector3f& getJointEndTrans() { return mJointEndTrans; }
    sead::Vector3f& getJointMiddleTrans() { return mJointMiddleTrans; }
    f32 getRestLength() const { return mRestLength; }
    f32 getRestArchHeight() const { return mRestArchHeight; }
    f32 getLength() const { return mLength; }
    f32 getArchHeight() const { return mArchHeight; }

private:
    sead::Vector3f mJointEndTrans;
    sead::Vector3f mJointMiddleTrans;
    f32 mScaleZ;
    f32 mRestLength;
    f32 mRestArchHeight;
    f32 field_164;
    WorldMapParts* mShadow;
    WorldMapParts* mMoonShadow;
    s32 mOpenFrames;
    f32 mShadowFrame;
    f32 mMoonShadowFrame;
    f32 mLength;
    f32 mArchHeight;
    sead::Vector3f mMiddlePos;
    bool mIsStartCurrent;
    bool mIsEndCurrent;
    bool mIsShowShadow;
    bool mIsShowMoonShadow;
    char field_19c[0x4];
};

static_assert(sizeof(WorldMapRoute) == 0x1a0);
