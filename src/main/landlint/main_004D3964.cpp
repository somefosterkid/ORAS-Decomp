//! 0x004D3964 sub_main_004D3964
#include "types.h"
#include "main/sub_main_004D094C.h"

extern "C" s32 sub_main_004D3964(Unk_004D3964_Src *src, Unk_004D3964_Buf *buf) {
    u32 index;

    index = 0;
    do {
        Unk_004D3964_Block *dst = &buf->m_0[index];  // needed for the match
        sub_main_004D094C(src->m_0[index], dst);
        index += 1;
    } while (index < 6U);
    buf->m_618 = src->m_18;
    buf->m_619 = src->m_19;
    buf->m_61a = 0;
    buf->m_61b = 0;
    return sizeof(Unk_004D3964_Buf);
}
