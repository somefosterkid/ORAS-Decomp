#include "DllSangoZukan/Unk_ZkMisc.h"

// true for the one pair (0x2CC, 0)
//! DllSangoZukan:0x00001908 f_DllSangoZukan_00001908
bool f_DllSangoZukan_00001908(int a, int b) {
    return a == 0x2CC && b == 0;
}

//! DllSangoZukan:0x0000C434 f_DllSangoZukan_0000C434
void f_DllSangoZukan_0000C434(Unk_ZkStore* p, u8 a, u32 b) {
    *p->m_bytePtr = a;
    *p->m_wordPtr = b;
}

// not matched: 0x27584 (zeroes a counter block; the game keeps the zero in r2, ours in r1)

//! DllSangoZukan:0x0000B848 f_DllSangoZukan_0000B848
int f_DllSangoZukan_0000B848(Unk_ZkHolderE0* p, u32 a) {
    if (p->m_answer == 0) {
        return 1;
    }
    return p->m_answer->vf1(a);
}

//! DllSangoZukan:0x000197A0 f_DllSangoZukan_000197A0
void f_DllSangoZukan_000197A0(Unk_ZkFlagPair* p, u32 v) {
    p->m_first->m_flags = (p->m_first->m_flags & 0xFE) | v;
    p->m_second->m_flags = (p->m_second->m_flags & 0xFE) | v;
}
