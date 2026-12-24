#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0041392C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0041392C_H
#include "types.h"
// 8-byte stamp, copied and compared as one unit
struct Unk_0041392C_Stamp {
    s64 m_0;
};
// decoded source built by sub_main_0040A64C, destroyed by sub_main_0040A868
struct Unk_0041392C_Sample {
    u8 unk_00[0x54];
    s32 m_54;
    u8 unk_58[0x10];
};
// encoder built by sub_main_0040AC9C, destroyed by sub_main_0040ADB8
struct Unk_0041392C_Saver {
    u8 unk_00[0x20];
    Unk_0041392C_Stamp m_20;
    u8 unk_28[8];
    s32 m_30;
    u8 unk_34[8];
    s32 m_3c;
    u8 unk_40[0x4c];
    const void *m_8c;
    u8 unk_90[4];
    u32 m_94;
};
class Unk_0041392C_Heap {
public:
    virtual void *Alloc(u32 size, s32 align) = 0;
};
#endif
