#ifndef DLLKAWAIGARI_KGPAIR_H
#define DLLKAWAIGARI_KGPAIR_H

#include "types.h"

// Two words passed by value on the stack.
struct KgPair {
    s32 m_a;
    s32 m_b;
};

void f_DllKawaigari_00005EB4(s32 a, s32 b, s32 c, s32 d, KgPair p);
void f_main_0036EE2C(s32 a, s32 b, s32 c, s32 d, KgPair p);  // code.bin:0036EE2C, the same forwarder family

#endif
