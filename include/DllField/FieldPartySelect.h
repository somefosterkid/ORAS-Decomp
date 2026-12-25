// The field's party selection screen: only the fields its state change touches. Names are by role (guesses).
#ifndef INCLUDE_DLLFIELD_FIELDPARTYSELECT_H
#define INCLUDE_DLLFIELD_FIELDPARTYSELECT_H

#include "types.h"

struct Unk_DllField_Layout;  // layout object handed out by sub_004C4D44
struct Unk_DllField_Heading;
struct Unk_DllField_Cursor;
struct Unk_DllField_Icons;
struct Unk_DllField_Writer;
struct Unk_DllField_Message;

// returned in memory by the layout getters (0x004C6634, 0x004C66C4): not plain aggregates
struct Unk_DllField_Vec2 {
    f32 x;
    f32 y;
    Unk_DllField_Vec2() {}
    Unk_DllField_Vec2(const Unk_DllField_Vec2& o) : x(o.x), y(o.y) {}
};

struct Unk_DllField_Rect {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    Unk_DllField_Rect() {}
    Unk_DllField_Rect(const Unk_DllField_Rect& o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
};

struct Unk_DllField_MemberGauge {
    u8 unk_0[0x24];
};

struct Unk_DllField_Member {
    u32 m_0;  // id
    Unk_DllField_MemberGauge m_4;
};

struct Unk_DllField_MessageOwner {
    u32 m_0;
    Unk_DllField_Writer* m_4;
};

struct Unk_DllField_Row {
    u8 unk_0[0x1c];
    s32 m_1c;
    s32 m_20;
    u8 unk_24[8];
};

// the hit box and drag state of the selected member
struct Unk_DllField_Drag {
    Unk_DllField_MemberGauge* m_0;
    Unk_DllField_Rect m_4;  // screen coordinates
    Unk_DllField_Vec2 m_14;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    u8 m_28;
};

struct Unk_DllField_PartySelect {
    u8 unk_0[0x88];
    s32 m_88;
    u8 unk_8c[0xc];
    Unk_DllField_MessageOwner* m_98;
    Unk_DllField_Heading* m_9c;
    u8 unk_a0[4];
    Unk_DllField_Cursor* m_a4;
    Unk_DllField_Icons* m_a8;
    u8 unk_ac[0x178 - 0xac];
    s32 m_178;  // selected member
    u8 unk_17c[0x1c1 - 0x17c];
    s8 m_1c1;  // mode
    u8 m_1c2;  // cursor position
    u8 unk_1c3[0x1d0 - 0x1c3];
    Unk_DllField_Member m_1d0[6];
    u8 unk_2c0[0x1208 - 0x2c0];
    Unk_DllField_Message* m_1208;
    s16 m_120c;
    u8 unk_120e[2];
    Unk_DllField_Row m_1210[16];
    Unk_DllField_Drag m_14d0;
};

#endif
