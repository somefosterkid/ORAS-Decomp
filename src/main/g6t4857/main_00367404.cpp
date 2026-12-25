//! 0x00367404 sub_main_00367404
#include "types.h"
#include "main/Unk_main_PairTable_00367404.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" u32 sub_main_00367404(Unk_main_PairTable_00367404 *self, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0) {
        Unk_main_Pair_00367404 *p = &self->m_pairs[arg2];
        return arg3 == 0 ? p->m_0 : p->m_2;
    }
    u32 *t = self->m_words;
    if (arg3 == 0) return t[arg2];
    sub_00126174(0, 0, 0);
    return 1;
}
