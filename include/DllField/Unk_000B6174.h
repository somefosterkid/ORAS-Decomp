#ifndef DLLFIELD_UNK_000B6174_H
#define DLLFIELD_UNK_000B6174_H
#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"
#include "Vec3.h"
// The object built by DllField:0x000B6174 through the base call DllField:0x00070CA8 (names unknown).
struct Unk_FieldUnit_0016BD7C;
struct Unk_000B6174_Src;
struct Unk_000B6174_Obj {
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2(Unk_000B6174_Src *src);
};
struct Unk_000B6174_Ctx1C {
    u8 m_0[0x194];
    s32 m_194;
};
struct Unk_000B6174_Ctx {
    u8 m_0[0x1c];
    Unk_000B6174_Ctx1C *m_1c;
    u8 m_20[0x18];
    s32 m_38;
};
// Returned by sub_main_004E73AC. m_1c is a packed flag word.
struct Unk_000B6174_Group {
    nw::lyt::Vec2 m_0[3];
    u32 m_18;
    u32 m_1c;
    u16 m_20;
};
// Returned by sub_main_004E73B4.
struct Unk_000B6174_Data {
    u8 m_0[0x3c];
    Vec3 m_3c;
};
// The 16-byte record returned by sub_main_0043D788.
struct Unk_000B6174_Quad {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};
struct Unk_000B6174_Mem {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    s32 m_4;
    s32 m_8;
    nw::lyt::Vec2 m_c;
    f32 m_14;
    Vec4 m_18;
    u8 m_28[0x20];
    s32 m_48;
    s32 m_4c;
    u8 m_50;
    u8 m_51;
    u8 m_52;
    u8 m_53;
    u32 m_54;
};
struct Unk_000B6174 {
    u8 m_0[0x18];
    Unk_000B6174_Ctx *m_18;
    Unk_000B6174_Src *m_1c;
    Unk_000B6174_Obj *m_20;
    s32 m_24;
    Unk_000B6174_Mem *m_28;
    s32 m_2c;
    u8 m_30[0xc];
    s32 m_3c;
    u8 m_40[0x10];
    u8 m_50;
    f32 m_54;
    nw::lyt::Vec2 m_58;
    s32 m_60;
    Unk_FieldUnit_0016BD7C *m_64;
    f32 m_68;
};
#endif
