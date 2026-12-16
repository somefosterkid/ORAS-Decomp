#ifndef UNK_MAIN_PANEOWNERS_H
#define UNK_MAIN_PANEOWNERS_H
#include "types.h"
#include "Vec3.h"
#include "Unk_PaneBounds.h"
#include "main/UnkSmallHelpers2.h"

struct Vec2f {
    f32 x;
    f32 y;
};
Unk_PaneSize* sub_004C8C30(void* set, u32 id);
void sub_0014EA9C(u32 a, u32 b, u32 c);

namespace nw {
namespace lyt {
// only the call used here; the full class is reversed in nw/lyt/Layout.cpp
struct Pane {
    void SetTranslate(const Vec3* v);
};
}  // namespace lyt
}  // namespace nw

// Guessed classes: only the offsets are the game's.
struct Unk_main_PaneOwner003485B4 {
    u8 unk_0[0x50];
    nw::lyt::Pane* m_pane50;
    void SetTranslateRounded(const Vec3* v);
};

struct Unk_main_PaneOwner0034DD9C {
    u8 unk_0[0x30];
    nw::lyt::Pane* m_pane30;
    void SetTranslateRounded(const Vec3* v);
};

// a layer object of the pane table (data_005F3DC0): +8 pane set, +0x1c row index, +0x28 offset
struct Unk_main_PaneClamp {
    u8 unk_0[8];
    void* m_8;
    u8 unk_C[0x10];
    u16 m_1C;
    u8 unk_1E[0x28 - 0x1E];
    f32 m_28;
    f32 m_2C;
    Unk_PaneSize* m_30;
    void ClampTranslate(Vec3* v);
    void SetClampedOffset(const Vec2f* v);
};
#endif
