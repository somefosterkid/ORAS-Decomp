#ifndef DLLFIELD_UNK_000C3D54_H
#define DLLFIELD_UNK_000C3D54_H

#include "DllField/Unk_000BF8D4.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"

// The object built by DllField:0x000C3D54 and re-requested by DllField:0x000C3CB4, a sibling of Unk_000C3168
// (names unknown). Its block at m_28 holds one of two request layouts at a time.
union Unk_000C3D54_Block {
    Unk_000C3168_Mem *mem;
    Unk_000BF8D4_Mem *req;
    Unk_DllField_AA50Req *pick;
};

struct Unk_000C3D54 : Unk_FieldBase_00070CA8 {
    Unk_000C3168_Ctx *m_18;
    Unk_000C3168_Src *m_1c;
    Unk_000C3168_Obj *m_20;
    s32 m_24;
    Unk_000C3D54_Block m_28;
    s32 m_2c;
    u8 m_30[0x10];
    f32 m_40;
    u8 m_44[0xc];
    u8 m_50;
    f32 m_54;
    s32 m_58;
    f32 m_5c;
    f32 m_60;
    f32 m_64;
    f32 m_68;
    u32 m_6c;
    Unk_000C3168_Vec4 m_70;
    Unk_000C3168_Vec4 m_80;
    s32 m_90;
};

extern "C" bool sub_DllField_0006F4BC(Unk_000C3D54 *self);

// The object built by DllField:0x000C58D8, another sibling of Unk_000C3168 (names unknown).
struct Unk_000C58D8 : Unk_FieldBase_00070CA8 {
    Unk_000C3168_Ctx *m_18;
    Unk_000C3168_Src *m_1c;
    Unk_000C3168_Obj *m_20;
    s32 m_24;
    Unk_000C3168_Mem *m_28;
    s32 m_2c;
    u8 m_30[0x14];
    u32 m_44;
    u8 m_48[8];
    u8 m_50;
    f32 m_54;
    s32 m_58;
    s32 m_5c;
    nw::lyt::Vec2 m_60;
    u32 m_68[2];
    Unk_000C3168_Vec4 m_70;
    Unk_000C3168_Vec4 m_80;
    s32 m_90;
    f32 m_94;
};

#endif
