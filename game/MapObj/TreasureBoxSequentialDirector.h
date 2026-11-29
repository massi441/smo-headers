#pragma once

#include <basis/seadTypes.h>

#include "Library/LiveActor/LiveActor.h"

namespace al {
struct ActorInitInfo;
class CameraTicket;
}  // namespace al
class TreasureBoxSequential;

class TreasureBoxSequentialDirector : public al::LiveActor {
public:
    TreasureBoxSequentialDirector(const char* name);

    void init(const al::ActorInitInfo& info) override;
    void control() override;

    bool isCorrectOpen(s32 index);
    bool isKillAllEnemy();

    void exeWait();
    void exeMissDemo();
    void exeMiss();
    void exeMissEnd();

    s32 getBoxNum() const { return mBoxNum; }

    TreasureBoxSequential* getBox(s32 index) const { return mBoxes[index]; }

    bool isOpenedInOrder(s32 index) const { return mIsOpenedInOrder[index]; }

private:
    s32 mBoxNum;
    TreasureBoxSequential** mBoxes;
    bool* mIsOpenedInOrder;
    s32 mMissBoxNum;
    s32 mHintState;
    al::CameraTicket* mCameraTicket;
    bool mIsResetRange;
};

static_assert(sizeof(TreasureBoxSequentialDirector) == 0x138);
