#ifndef SUB_MAIN_0030FCC4_H
#define SUB_MAIN_0030FCC4_H
#include "types.h"

// the object sub_main_00310888 reads: word 0 is tested, word 0x1C holds a self-relative pointer
struct Unk_main_00310888_Obj {
    s32 m_00;
    u8 m_04[0x1C - 0x04];
    s32 m_1C;
};

extern "C" s32 sub_main_0030FCC4(s32 *arg0, s32 *arg1);

#endif
