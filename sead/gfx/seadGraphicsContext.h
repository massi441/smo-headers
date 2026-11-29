#pragma once

#include <basis/seadTypes.h>
#include <gfx/seadColor.h>

namespace sead {

class DrawContext;

class GraphicsContext {
public:
    GraphicsContext();

    void apply(DrawContext* drawContext) const;

    void setDepthTestEnable(bool isEnable) { mIsDepthTestEnable = isEnable; }
    void setDepthWriteEnable(bool isEnable) { mIsDepthWriteEnable = isEnable; }
    void setCullingMode(u32 cullingMode) { mCullingMode = cullingMode; }
    void setBlendEnable(bool isEnable) { mIsBlendEnable = isEnable; }
    void setBlendFactor(u32 source, u32 destination) {
        mBlendFactorSourceRgb = source;
        mBlendFactorSourceAlpha = source;
        mBlendFactorDestinationRgb = destination;
        mBlendFactorDestinationAlpha = destination;
    }
    void setBlendEquation(u32 equation) {
        mBlendEquationRgb = equation;
        mBlendEquationAlpha = equation;
    }

private:
    void* mVtable;
    bool mIsDepthTestEnable;
    bool mIsDepthWriteEnable;
    u32 mDepthFunc;
    u32 mCullingMode;
    bool mIsBlendEnable;
    u32 mBlendFactorSourceRgb;
    u32 mBlendFactorSourceAlpha;
    u32 mBlendFactorDestinationRgb;
    u32 mBlendFactorDestinationAlpha;
    u32 mBlendEquationRgb;
    u32 mBlendEquationAlpha;
    u8 mRest[0xD0 - 0x30];
};

}
