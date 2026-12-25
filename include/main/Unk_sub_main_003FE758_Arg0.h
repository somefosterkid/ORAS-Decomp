// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_003FE758_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003FE758_ARG0_H

#include "types.h"
#include "proto/sub_001235A8.h"
#include "main/Unk_sub_main_003FE758_temp_r0.h"

// request block at +0x24
struct Unk_sub_main_003FE758_Info {
    u8 m_0;
    s32 m_4;
    u8 pad_8[0x8];
    s32 m_10;
    u8 pad_14[0x2];
    u16 m_16;
    s32 m_18;
};

struct Unk_sub_main_003FE758_Arg0 {
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_sub_main_003FE758_Arg0(void *a1, Unk_main_Heap *heap, u32 size);  // code.bin 0x003FE6AC
    ~Unk_sub_main_003FE758_Arg0();  // code.bin 0x003FE758 (returns this)
    u8 pad_0[20];
    s32 m_14;
    u8 pad_18[0xc];
    Unk_sub_main_003FE758_Info m_24;
    u8 pad_40[0x4];
    f32 m_44;
    f32 m_48;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    f32 m_5c;
    f32 m_60;
    f32 m_64;
    f32 m_68;
    f32 m_6c;
    f32 m_70;
    u8 pad_74[0xc0];
    Unk_sub_main_003FE758_temp_r0 *m_134;
    u8 pad_138[8];
    u8 m_140;
    u8 pad_141[0x27];  // the allocation asks for 0x168 bytes
};

#endif
