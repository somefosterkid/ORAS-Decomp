//@flags: fpreg
#include "DllTitle/Unk_DllTitle_Pool.h"

// unmatched (13w regs/sched): DllTitle:0x0001C5C8 f_DllTitle_0001C5C8
bool f_DllTitle_0001C5C8(Unk_DllTitle_Pool* pool, const u8* src, s32 bytes) {
    if (!pool) {
        return false;
    }
    s32 size = pool->m_size;
    s32 want = bytes / 40 * 0x200;
    pool->m_want = want;
    if (want > size) {
        pool->m_size = want;
        u16*& r_buf10 = pool->m_buf;
        if (r_buf10) {
            data_DllTitle_00022D78.release(r_buf10);
        }
        pool->m_buf = (u16*)data_DllTitle_00022D78.alloc(want);
        if (!pool->m_buf) {
            return false;
        }
    }
    u16* buf = pool->m_buf;
    s32 rows = ((pool->m_want >> pool->m_count) / 0x100);
    for (s32 j = 0; j < rows; j++) {
        for (s32 i = 0; i < pool->m_count; i++) {
            pool->m_slots[i].m_src = src;
            pool->m_slots[i].m_buf = buf + i;
            f_DllTitle_0000C0B8(&pool->m_slots[i]);
            src += 0x28;
        }
        buf += pool->m_count * 0x100;
    }
    return true;
}
