#ifndef MAIN_UNK_MAIN_0047260C_H
#define MAIN_UNK_MAIN_0047260C_H
#include "types.h"

struct Unk_main_0047260C_Obj1D4;
struct Unk_main_0047260C_Obj1E8;

// Four floats handed to sub_main_00488384. The name is a placeholder.
struct Unk_main_0047260C_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

// Built by an out-of-line constructor that the linker inlines (vstmia of s0-s3).
struct Unk_main_0047260C_Vec4Init : public Unk_main_0047260C_Vec4 {
    Unk_main_0047260C_Vec4Init(f32 x_, f32 y_, f32 z_, f32 w_);
};

struct Unk_main_0047260C {
    u8 m_pad0[0x1d4];
    Unk_main_0047260C_Obj1D4 *m_1d4;
    u8 m_pad1d8[0x1e8 - 0x1d8];
    Unk_main_0047260C_Obj1E8 *m_1e8;
};

#endif
