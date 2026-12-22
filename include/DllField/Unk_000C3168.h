#ifndef DLLFIELD_UNK_000C3168_H
#define DLLFIELD_UNK_000C3168_H

#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"

// g6t1181: an object built by DllField:0x000C3168 from the arguments of DllField:0x000B35EC (names unknown).
// A Vec4 whose own assignment loads all four floats before storing (vldmia); copied as its Vec4 base it is ldm/stm.
struct Unk_000C3168_Vec4 : Vec4 {
    void Load(f32 nx, f32 ny, f32 nz, f32 nw) { x = nx; y = ny; z = nz; w = nw; }
    Unk_000C3168_Vec4 &operator=(const Unk_000C3168_Vec4 &o) { Load(o.x, o.y, o.z, o.w); return *this; }
};

struct Unk_000C3168_Res {
    u8 m_0[0x1a0];
    f32 m_1a0;
};

struct Unk_000C3168_Ctx {
    u8 m_0[0x1c];
    Unk_000C3168_Res *m_1c;
    u8 m_20[0x18];
    s32 m_38;
};

struct Unk_000C3168_Src {
    u8 m_0[0x14];
    Unk_000C3168_Ctx *m_14;
};

// The block the object fills (0x58 bytes, cleared first).
struct Unk_000C3168_Mem {
    s32 m_0[2];
    s32 m_8;
    nw::lyt::Vec2 m_c;
    f32 m_14;
    Vec4 m_18;
    u32 m_28[8];
    s32 m_48;
    u32 m_4c;
    u8 m_50;
    u32 m_54;
};

struct Unk_000C3168_Obj {
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2(void *arg);
};

struct Unk_000C3168 {
    u32 m_0[6];
    Unk_000C3168_Ctx *m_18;
    Unk_000C3168_Src *m_1c;
    Unk_000C3168_Obj *m_20;
    s32 m_24;
    Unk_000C3168_Mem *m_28;
    s32 m_2c;
    u8 m_30[0x18];
    f32 m_48;
    u32 m_4c;
    u8 m_50;
    f32 m_54;
    s32 m_58;
    s32 m_5c;
    f32 m_60;
    nw::lyt::Vec2 m_64;
    u32 m_6c;
    Unk_000C3168_Vec4 m_70;
    Unk_000C3168_Vec4 m_80;
    s32 m_90;
};

extern "C" __softfp void sub_DllField_00070CA8(Unk_000C3168 *self, Unk_000C3168_Src *src, s32 a2, s32 a3,
                                               Unk_000C3168_Mem *mem);
extern "C" void sub_DllField_00000520(Unk_000C3168_Mem *mem, u32 size);
extern "C" s32 sub_DllField_000005E8(s32 handle, Unk_000C3168_Vec4 *v);
extern "C" s32 sub_DllField_00003A70(s32 id);
extern "C" void sub_DllField_00003A78(s32 id);
extern "C" Unk_000C3168_Obj *sub_DllField_00003CC8(Unk_000C3168_Src *src, Unk_000C3168_Mem *mem);

#endif
