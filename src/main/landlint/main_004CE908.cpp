//! 0x004CE908 sub_main_004CE908
#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"
extern "C" f32 sub_main_004CE908(Unk_main_004CE8D0 *p, u32 i)
{
    if (p->m_4 == 0) {
        Unk_main_004CE8D0_Block *q = p->m_8;
        if (q && !(q->m_flags & 0x80000000)) q = 0;
        return q->FloatAt(i);
    }
    return 0.0f;
}
