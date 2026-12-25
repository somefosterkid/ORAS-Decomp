//! 0x002B8190 sub_main_002B8190
#include "types.h"
#include "main/RegexNfa.h"

extern "C" bool sub_main_002B8190(RegexList<RegexRange>& list, u8 kind) {
    const RegexClassRanges *r = &data_005BEEBC[kind];
    for (s32 i = r->m_count + r->m_first - 1; r->m_first <= i; i--) {
        const u16 *lo = &data_005BC684[i].m_lo;  // needed for the match
        bool added = sub_main_002B7778(list, *lo, data_005BC684[i].m_hi);
        if (!added) return added;
    }
    return true;
}
