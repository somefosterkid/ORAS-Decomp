#ifndef INCLUDE_UNK_SUB_MAIN_00464794_H
#define INCLUDE_UNK_SUB_MAIN_00464794_H
#include "types.h"
// the object 0x00464794 resets: the data behind the vptr is cleared to the size slot 4 reports
struct Unk_sub_main_00464794_Mask { u64 v; };
struct Unk_sub_main_00464794 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual u32 Size();
    u8 unk_4[0x1a4];
    u16 m_1a8;
    u8 unk_1aa[0x5a];
    u32 m_204;
    u32 m_208;
    u8 unk_20c[4];
    Unk_sub_main_00464794_Mask m_210;
};
#endif
