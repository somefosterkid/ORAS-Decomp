//! 0x004EA3C4 sub_main_004EA3C4
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "Unk_GroupLists_004416FC.h"

static __forceinline Unk_IdEntry *Give(Unk_IdEntry *list, u32 num, u32 *count) {
    *count = num;
    return list;
}

extern "C" Unk_IdEntry *sub_main_004EA3C4(Unk_IdLists *a, s32 kind, u32 *count) {
    switch (kind) {
    case 0: return Give(a->m_b94, 0x190, count);
    case 1: return Give(a->m_ba0, 0x40, count);
    case 2: return Give(a->m_b9c, 0x6C, count);
    case 3: return Give(a->m_ba4, 0x48, count);
    case 4: return Give(a->m_b98, 0x60, count);
    default: {
        sub_00126174(0, 0, 0);
        u32 n = 0;
        Unk_IdEntry *l = 0;
        return Give(l, n, count);
    }
    }
}
