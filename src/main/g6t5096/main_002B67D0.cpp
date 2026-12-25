//! 0x002B67D0 sub_main_002B67D0
#include "types.h"
#include "main/RegexDfa.h"
static __forceinline bool Mark(RegexDfaBuilder& builder, u8* set) {
    for (u32 i = 0; i < builder.m_size; i++) {
        if (set[i]) {
            RegexList<Unk_RingBody>& trans = builder.m_table[i]->m_trans;  // needed for the match
            for (RegexIter<Unk_RingBody> it = trans.Begin(), last = trans.End(); it != last; ++it) {
                if (it->m_kind == 1) {
                    u32 index = it->m_target->m_index;
                    if (!set[index]) {
                        set[index] = 1;
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
void sub_main_002B67D0(RegexDfaBuilder& builder, u8* set) {
    while (Mark(builder, set)) {}
}
