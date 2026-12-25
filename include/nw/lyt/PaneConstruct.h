#ifndef NW_LYT_PANECONSTRUCT_H
#define NW_LYT_PANECONSTRUCT_H

#include "types.h"
#include "Vec3.h"

// The members nw::lyt::Pane's constructor (code.bin:00322DD8) builds, in NintendoWare's order. The class in
// nw/lyt/Pane.h keeps the same offsets as plain pads; this view names what the constructor touches.
namespace nw {
namespace lyt {

struct LinkNode {
    LinkNode* m_next;
    LinkNode* m_prev;
};

struct LinkHook : LinkNode {
    LinkHook() { m_next = 0; m_prev = 0; }
};

struct LinkList {
    u32 m_count;
    LinkNode m_end;
    LinkList() { m_count = 0; m_end.m_next = &m_end; m_end.m_prev = &m_end; }
};

struct Float2 {
    f32 x, y;
    bool operator==(const Float2& o) const { return x == o.x && y == o.y; }
};

struct PaneSize : Float2 {
    PaneSize() { x = 0.0f; y = 0.0f; }
    PaneSize(f32 width, f32 height) { x = width; y = height; }
    PaneSize& operator=(const Float2& o) { x = o.x; y = o.y; return *this; }
};

namespace res {
struct PaneBlock {
    char m_kind[4];
    u32 m_size;
    u8 m_flag;           // +0x08
    u8 m_basePosition;   // +0x09
    u8 m_alpha;          // +0x0A
    u8 m_pad;
    char m_name[16];     // +0x0C
    char m_userData[8];  // +0x1C
    Vec3 m_translate;    // +0x24
    Vec3 m_rotate;       // +0x30
    Float2 m_scale;      // +0x3C
    Float2 m_paneSize;   // +0x44
};
}  // namespace res

class PaneBase {
public:
    PaneBase() {}
    virtual void Slot00();

    LinkHook m_link;       // +0x04
};

class PaneImpl : public PaneBase {
public:
    PaneImpl(const res::PaneBlock* block, bool packedNames);
    void sub_00322C18();   // code.bin:00322C18, resets the matrices

    PaneImpl* m_parent;    // +0x0C
    LinkList m_children;   // +0x10
    LinkList m_animations; // +0x1C
    Vec3 m_translate;      // +0x28
    Vec3 m_rotate;         // +0x34
    Float2 m_scale;        // +0x40
    PaneSize m_paneSize;   // +0x48
    f32 m_localMtx[12];    // +0x50, the two 3x4 matrices sub_00322C18 resets
    f32 m_globalMtx[12];   // +0x80
    u32 m_unkB0;           // +0xB0, sub_00322C18 clears it
    u8 m_alpha;            // +0xB4
    u8 m_globalAlpha;      // +0xB5
    u8 m_flagB6;           // +0xB6
    u8 m_flag;             // +0xB7
    char m_name[17];       // +0xB8
    char m_userData[9];    // +0xC9
    u8 m_padD2[2];         // the derived classes start at +0xD4 (TextBox::m_textBuf)
};

}  // namespace lyt
}  // namespace nw

extern "C" u8 data_006173BD[];

#endif
