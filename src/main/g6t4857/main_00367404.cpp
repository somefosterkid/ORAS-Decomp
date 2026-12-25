//! 0x00367404 sub_main_00367404
#include "types.h"
#include "main/Unk_main_PairTable_00367404.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" u32 sub_main_00367404(Unk_main_PairTable_00367404 *self, s32 value, s32 index, s32 value2) {
    if (value == 0) {
        Unk_main_Pair_00367404 *p = &self->m_pairs[index];
        return value2 == 0 ? p->m_0 : p->m_2;
    }
    u32 *t = self->m_words;
    if (value2 == 0) return t[index];
    sub_00126174(0, 0, 0);
    return 1;
}
