//! 0x002B829C sub_main_002B829C
#include "types.h"
#include "Unk_NodeRing.h"

// One search pass over [start, end): a run of n free flags. Marks the run, moves the cursor past it and returns its slot, or 0.
static __forceinline RegexSlot *FindRun(RegexPool *pool, u32 start, u32 end, u32 n)
{
    u8 *flags = pool->m_used;
    for (u32 i = start; i < end;) {
        u32 j = 0;
        while (i + j < end) {
            if (flags[i + j] != 0) {
                break;
            }
            j++;
            if (j == n) {
                for (u32 k = i; k < i + n; k++) {
                    flags[k] = 1;
                }
                pool->m_top = i + n;
                return pool->m_slots + i;
            }
        }
        i = i + j + 1;
    }
    return 0;
}

extern "C" void *sub_main_002B829C(RegexPool *pool, u32 slots)
{
    RegexSlot *r = FindRun(pool, pool->m_top, 0xA40, slots);
    if (!(r != 0)) {
      return FindRun(pool, 0, pool->m_top, slots);
    }
    else {
        return r;
    }
}
