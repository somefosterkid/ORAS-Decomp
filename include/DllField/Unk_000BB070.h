#ifndef DLLFIELD_UNK_000BB070_H
#define DLLFIELD_UNK_000BB070_H
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_FieldBase_00070CA8.h"
#include "Vec3.h"
struct Unk_000C3168_Src;
// A sibling of the objects built through DllField:0x00070CA8 (names unknown).
struct Unk_main_struct_00441D6C;
struct Unk_FieldUnit_0016BD7C;
struct Unk_000BB070_Res {
    u8 m_0[0x1a0];
    Unk_main_struct_00441D6C *m_1a0;
};
struct Unk_000BB070_Ctx {
    u8 m_0[0x1c];
    Unk_000BB070_Res *m_1c;
    u8 m_20[4];
    s32 m_24;
    u8 m_28[0x10];
    s32 m_38;
};
struct Unk_000BB070_Part {
    s32 m_0;
    Vec3 m_4;
};
struct Unk_000BB070_Node {
    u8 m_0[0x3c];
    Vec3 m_3c;
};
struct Unk_000BB070_Mem {
    s32 m_0[2];
    s32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    Vec4 m_18;
    u32 m_28[8];
    s32 m_48;
    u32 m_4c;
    u8 m_50;
    u8 m_51;
    u8 m_52;
    u8 m_53;
    u32 m_54;
};
struct Unk_000BB070 : Unk_FieldBase_00070CA8 {
    Unk_000BB070_Ctx *m_18;
    Unk_000C3168_Src *m_1c;
    Unk_000C3168_Obj *m_20;
    s32 m_24;
    Unk_000BB070_Mem *m_28;
    s32 m_2c;
    u8 m_30[0x18];
    Unk_main_struct_00441D6C *m_48;
    u32 m_4c;
    u8 m_50;
    f32 m_54;
    f32 m_58;
    f32 m_5c;
    s32 m_60;
    Unk_FieldUnit_0016BD7C *m_64;
    f32 m_68;
};
#endif
