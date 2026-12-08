#pragma once

#include <basis/seadTypes.h>

#include "Library/LiveActor/LiveActor.h"

namespace al {
struct ActorInitInfo;
class CollisionObj;
class HitSensor;
class LiveActorGroup;
class SensorMsg;
class SimpleLayoutAppearWaitEnd;
}  // namespace al
class Shine;

class TreasureBoxSequential : public al::LiveActor {
public:
    TreasureBoxSequential(const char* name);

    void init(const al::ActorInitInfo& info) override;
    void control() override;
    void attackSensor(al::HitSensor* self, al::HitSensor* other) override;
    bool receiveMsg(const al::SensorMsg* message, al::HitSensor* other,
                    al::HitSensor* self) override;

    bool isOpenEnd(s32 step);
    void correctOpen();
    void show();
    void hide();
    void popEnemy();
    void startEnemyMove();
    bool isKillAllEnemy();
    void addDemoActor();
    void reset();
    void popBalloon();
    void endBalloon();
    void killBalloon();

    void exeWait();
    void exeOpen();
    void exeOpenEnd();
    void exeBounce();
    void exeOpenWait();
    void exeHide();

    s32 getNumber() const { return mNumber; }

    al::SimpleLayoutAppearWaitEnd* getBalloon() const { return mBalloon; }

    al::CollisionObj* getCloseCollision() const { return mCloseCollision; }

    al::CollisionObj* getOpenCollision() const { return mOpenCollision; }

private:
    Shine* mShine;
    al::CollisionObj* mCloseCollision;
    al::CollisionObj* mOpenCollision;
    s32 mHitDisableFrames;
    s32 mNumber;
    al::LiveActorGroup* mEnemyGroup;
    s32 mEnemyNum;
    al::SimpleLayoutAppearWaitEnd* mBalloon;
    s32 mBalloonFrames;
};

static_assert(sizeof(TreasureBoxSequential) == 0x148);
