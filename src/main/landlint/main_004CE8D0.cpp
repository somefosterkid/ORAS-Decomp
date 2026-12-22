//! 0x004CE8D0 sub_main_004CE8D0
#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"

extern "C" u32 sub_main_004CE8D0(Unk_main_004CE8D0 *p, u32 i)
{
    if (p->m_4 == 1) {
        Unk_main_004CE8D0_Block *q = p->m_8;
        if (q && !(q->m_flags & 0x20000000)) q = 0;
        return q->At(i);
    }
    return 0;
}
