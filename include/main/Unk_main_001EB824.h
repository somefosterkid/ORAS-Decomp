#ifndef UNK_MAIN_001EB824_H
#define UNK_MAIN_001EB824_H

#include "types.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr, the assert hook

// 0x001EB824: 32 flags and the cursor that walks them
struct Unk_main_001EB824 {
    u8 m_0[0x101C90];
    u8 m_101C90[0x20];
    u32 m_101CB0;
    u32 m_101CB4;

    u8 Flag(u32 i) const {
        if (i >= 0x20) {
            sub_00126174(0, 0, 0);
            return m_101C90[0];
        }
        return m_101C90[i];
    }
};

#endif
