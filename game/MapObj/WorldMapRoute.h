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

public:
    sead::Vector3f mJointEnd;
    sead::Vector3f mJointMiddle;
    sead::Vector3f field_158;
};
