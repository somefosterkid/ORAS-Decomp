#ifndef G6_UNK_MAIN_TOOLCURSOR_H
#define G6_UNK_MAIN_TOOLCURSOR_H
#include "types.h"
// app::tool::Cursor (RTTI), vtable 005DD3F4. This is the full layout of the class that
// Unk_main_vtable_005DD3F4.h only declares the slots of; merge the two before landing.
struct Unk_main_CursorPos {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_main_CursorVec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_main_CursorVec3(const Unk_main_CursorVec3 &o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
    }
    Unk_main_CursorVec3(const Unk_main_CursorPos &o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
    }
};
struct Unk_main_CursorVec2 {
    f32 x;
    f32 y;
    Unk_main_CursorVec2(const Unk_main_CursorVec2 &o) {
        f32 a = o.x, b = o.y;
        x = a;
        y = b;
    }
};
struct Unk_main_CursorDesc {
    u32 m_00;
    u32 m_04;
    Unk_main_CursorVec3 m_08;
    Unk_main_CursorVec2 m_14;
    Unk_main_CursorVec3 m_1c;
    u16 m_28;
    u16 m_2a;
    Unk_main_CursorVec3 m_2c;
    u32 m_38;
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u8 m_48;
    u32 m_4c;
    u8 m_50;
    u8 m_51;
};
class Unk_main_vtable_005DD3F4 {
public:
    Unk_main_vtable_005DD3F4(const Unk_main_CursorDesc &desc, s32 arg2, s32 arg3, Unk_main_CursorPos pos);
    virtual ~Unk_main_vtable_005DD3F4();  // slots 0,1
    virtual void vf2();  // slot 2

    u32 m_04;
    Unk_main_CursorDesc m_08;
    u32 m_5c;
    s32 m_60;
    u32 m_64;
    s32 m_68;
    s32 m_6c;
    Unk_main_CursorVec3 m_70;
    u16 m_7c;
    u16 m_7e;
};
#endif
