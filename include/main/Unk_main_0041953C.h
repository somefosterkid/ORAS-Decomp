#ifndef UNK_MAIN_0041953C_H
#define UNK_MAIN_0041953C_H

#include "types.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr, the assert hook

// 0x0041953C: two objects held by pointer, each checked before use
struct Unk_main_0041953C {
    void *m_0;
    void *m_4;

    void *Get0() const {
        if (m_0 == 0) {
            sub_00126174(0, 0, 0);
        }
        return m_0;
    }
    void *Get4() const {
        if (m_4 == 0) {
            sub_00126174(0, 0, 0);
        }
        return m_4;
    }
};

#endif
