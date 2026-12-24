//! 0x00370A48 _Z12sub_00370A48j
#include "types.h"
#include "Unk_main_small_00353EDC.h"
static __forceinline void Reset(Unk_main_SubState *s) {
    s->m_46 = 0;
    s->m_48 = 0;
    s->m_10 = 0;
}
void sub_00370A48(u32 mode) {
    Unk_main_Pair38 *p = data_0062F830;
    for (u32 i = 0; i < 2; i++) {
        if (mode == i || mode == 2) {
            Reset(p->m_38[i]);
        }
    }
}
