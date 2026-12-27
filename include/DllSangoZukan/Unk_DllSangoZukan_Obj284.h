#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_OBJ284_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_OBJ284_H

#include "types.h"
#include "main/Unk_main_struct_00371734.h"
#include "main/Unk_sub_001E70D0_Arg0.h"

// the object at +0x284 of the sango zukan view (DllSangoZukan:0x000152BC reads it)
struct Unk_DllSangoZukan_Obj1C;
struct Unk_DllSangoZukan_Obj40;
struct Unk_DllSangoZukan_Obj48;
struct Unk_DllSangoZukan_Obj284 {
    u8 pad_0[0x8];
    Unk_main_struct_00371734 *m_8;
    Unk_sub_001E70D0_Arg0 *m_c;
    u8 pad_10[0x1C - 0x10];
    Unk_DllSangoZukan_Obj1C *m_1c;
};
struct Unk_DllSangoZukan_Obj1C {
    u8 pad_0[0x40];
    Unk_DllSangoZukan_Obj40 *m_40;
};
struct Unk_DllSangoZukan_Obj40 {
    u8 pad_0[0xA0];
    Unk_DllSangoZukan_Obj48 *m_a0;
    f32 m_a4;
    f32 m_a8;
};

#endif
