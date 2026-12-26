// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLFIELD_0006B910_ARG0_H
#define INCLUDE_UNK_SUB_DLLFIELD_0006B910_ARG0_H

#include "types.h"
#include "DllField/Unk_sub_DllField_0006B910_temp_r0.h"

struct Unk_sub_DllField_0006B910_Arg0 {
    u8 pad_0[4];
    struct Unk_main_Heap *m_4;
    u32 m_8;
    union {  // read as float by 0x0006C6AC, copied as a word by 0x0006C5AC
        f32 m_c;
        u32 m_cword;
    };
    struct Unk_000C3168_Src *m_10;
    u32 m_14;
    u8 pad_18[4];
    union {  // read as float by 0x0006C6AC, copied as a word by 0x0006C5AC
        f32 m_1c;
        u32 m_1cword;
    };
    struct Unk_DllField_PmnWork *m_20;
    union {  // read as float by 0x0006C6AC, copied as a word by 0x0006C5AC
        f32 m_24;
        u32 m_24word;
    };
    union {  // copied as words by 0x000B33E8 / 0x000B34A8
        f32 m_28;
        u32 m_28word;
    };
    union {
        f32 m_2c;
        u32 m_2cword;
    };
    u8 m_30[0x400];
    union {  // the process started here (DllField:0x0006C5AC, 0x0006C6AC) and polled by 0x0006B910
        Unk_sub_DllField_0006B910_temp_r0 *m_430;
        class Unk_DllField_vtable_0010AA50 *m_430proc;
    };
    u8 pad_434[1];
    u8 m_435;
    u8 pad_436[2];
    u8 m_438;  // passed by address to DllField:0x000C3D54
    u8 unk_439[0x3f];
    u8 m_478;  // passed by address to DllField:0x000B587C
};

#endif
