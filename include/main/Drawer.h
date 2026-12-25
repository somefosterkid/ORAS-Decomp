#ifndef HOIST_DRAWER_H
#define HOIST_DRAWER_H

#include "types.h"


#include "MathTypes.h"

namespace nw {
namespace lyt {
struct Vec2f;

// The draw context of nw::lyt: +0x80 leads to the object that holds the shader's uniform locations and what the last
// material left set (its own class may be another one; the offsets below 0x15C are not known to overlap).
struct Drawer {
    u8 m_pad0[0x80];
    Drawer* m_state;      // +0x80
    u8 m_pad84[0xD8];
    u32 m_program;        // +0x15C
    u8 m_pad160[4];
    Mtx34 m_paneMtx;      // +0x164, the matrix of the pane being drawn (0x00322D90)
    u8 m_pad194[0x10];
    s32 m_texMtx[3];      // +0x1A4, first of the two rows of each texture matrix
    s32 m_colorScale;     // +0x1B0
    s32 m_shader;         // +0x1B4, the quad's corners
    s32 m_1B8;            // +0x1B8, the vertex colour offset (also set by the window frame draw)
    u8 m_pad1BC[0x10];
    s32 m_texelSize;      // +0x1CC, 1 / width and 1 / height of texture 0
    void* m_slots1D0[4];  // +0x1D0
    // uniform locations per material stage
    s32 m_combineRgb[6];    // +0x1E0
    s32 m_combineAlpha[6];  // +0x1F8
    s32 m_slots210[6];    // +0x210 (rgb sources)
    s32 m_slots228[6];    // +0x228 (alpha sources)
    s32 m_slots240[6];    // +0x240 (rgb operands)
    s32 m_slots258[6];    // +0x258 (alpha operands)
    s32 m_scaleRgb[6];    // +0x270
    s32 m_scaleAlpha[6];  // +0x288
    s32 m_constColor[6];  // +0x2A0
    s32 m_bufferColor;    // +0x2B8
    s32 m_bufferInput[4]; // +0x2BC, stages 1 to 4
    s32 m_2CC;
    s32 m_2D0;
    s32 m_alphaFunc;      // +0x2D4
    s8 m_texGenSource[3]; // +0x2D8, -1: unused
    u8 m_tevStageNum;     // +0x2DB, stages the last material used
    u8 m_defaultTexNum;   // +0x2DC, texture count the default stages were set for
    u8 m_isDefaultTev;    // +0x2DD
    u8 m_2DE;             // cleared when a pane's matrix is loaded

    void DrawQuad(const Vec2f* p1, const Vec2f* p2);
    void SetSlot1D0(u32 idx, u32 val);
};
}
}

#endif
