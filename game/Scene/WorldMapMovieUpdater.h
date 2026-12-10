#pragma once

#include "Library/Nerve/NerveExecutor.h"

namespace al {
class LayoutActor;
}  // namespace al

class MoviePlayer;

class WorldMapMovieUpdater : public al::NerveExecutor {
public:
    WorldMapMovieUpdater(al::LayoutActor* movieLayout);
    ~WorldMapMovieUpdater() override;

    void update(s32 worldId, bool isAlreadyGoWorld);
    void stop();
    void exeWait();
    void exeFade();
    void exePrep();
    void exeDecode();
    void exePlay();

private:
    al::LayoutActor* mMovieLayout;
    MoviePlayer* mMoviePlayer;
    void* field_20;
    void* field_28;
    void* mWorldMovieTable;
    bool mIsShowImage;
    s32 mWorldId;
};

static_assert(sizeof(WorldMapMovieUpdater) == 0x40);
