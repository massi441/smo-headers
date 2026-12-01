#pragma once

#include <container/seadPtrArray.h>

#include "Library/Layout/LayoutActor.h"
#include "Library/LiveActor/ActorInitInfo.h"
#include "Library/Nerve/NerveStateBase.h"
#include "Library/Scene/Scene.h"

#include "MapObj/WorldMapParts.h"
#include "MapObj/WorldMapRoute.h"

class ShineTowerCommonKeeper;
class ShineTowerRocket;
class StageSceneStateCollectionList;
class TalkMessage;
class WorldMapMovieUpdater;

namespace al {
class DirLightParam;
struct SceneInitInfo;
class SimpleLayoutAppearWaitEnd;
class WipeSimple;
class KeyRepeatCtrl;
}  // namespace al

class WorldMapPlayerIcon;
class WorldMapCamera;

class StageSceneStateWorldMap : public al::HostStateBase<al::Scene> {
public:
    StageSceneStateWorldMap(const char*, al::Scene*, ShineTowerRocket*, const al::SceneInitInfo&,
                            const al::ActorInitInfo&, const al::LayoutInitInfo&,
                            StageSceneStateCollectionList*);
    ~StageSceneStateWorldMap() override;

    void control() override;
    void appear() override;
    void kill() override;

    void exeInit();
    void exeDemoPrep();
    void exeDemoStart();
    void appearWorldSelectLayout();
    void exeDemoWorldOpen();
    void exeDemoWorldUnlock();
    void exeDemoWorldSelect();
    void exeDemoWorldComment();
    void exeWait();
    void exeIgnoreMessage();
    void exeCollectionListMain();
    void exeCollectionListExit();
    void exeExit();
    void exeEnd();

    void tryOpenWorldMap();
    bool isCloseEndWipe() const;
    bool isOpenEndWipe() const;
    bool isOpenCollectionList() const;

    static StageSceneStateWorldMap* tryCreate(al::Scene*, const al::SceneInitInfo&,
                                              const al::ActorInitInfo&, const al::LayoutInitInfo&,
                                              StageSceneStateCollectionList*);

public:
    al::SimpleLayoutAppearWaitEnd* mWorldSelectLyt;
    al::SimpleLayoutAppearWaitEnd* mWorldSelectMovieLyt;
    al::LayoutActor* mWorldSelectFooter;
    void* field_38;
    al::LayoutActor** mParWorldList;
    al::LayoutActor** mParIconList;
    void* field_50;
    al::WipeSimple* mWorldWipeSimple;
    al::WipeSimple* mWorldWipeCapture;
    TalkMessage* mWorldMsg;
    al::KeyRepeatCtrl* mKeyRepeatCtrl;
    al::Scene* mWorldMapStage;
    al::LiveActor* mWorldMapEarth;
    al::LiveActorGroup* mWorldMapGroup;
    WorldMapParts** mWorldMapPartsList;
    WorldMapRoute** mWorldMapRouteList;
    WorldMapRoute** mMapRouteGroup;
    WorldMapPlayerIcon* mPlayerIcon;
    al::LiveActor* mWorldMapKoopaShip;
    ShineTowerRocket* mShineTowerRocket;
    ShineTowerCommonKeeper* mPlayerIconCommonKeeper;
    sead::Matrix34f mPlayerIconCommonMtx;
    s32 mCurrentWorldId;
    s32 mDecidedWorldId;
    s32 mCameraStartWorldId;
    s32 mUnlockWorldNum;
    s32 mSelectedIndex;
    s32* mUnlockWorldIds;
    s32 mNextLockedWorldNum;
    s32 mSelectedNextLockedIndex;
    s32* mNextLockedWorldIds;
    WorldMapMovieUpdater* mMovieUpdater;
    void* field_130;
    WorldMapCamera* mWorldMapCamera;
    al::DirLightParam* mDirLightParam;
    StageSceneStateCollectionList* mStateCollectionList;
    bool mIsOpenDemo;
    bool mIsRouteLoop;
    sead::PtrArrayImpl* mPtrArray;
};

static_assert(sizeof(StageSceneStateWorldMap) == 0x160);
