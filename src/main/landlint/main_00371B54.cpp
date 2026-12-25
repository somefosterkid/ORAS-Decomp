//! 0x00371B54 sub_main_00371B54
#include "types.h"
#include "Unk_main_small_00353EDC.h"
static __forceinline bool Two(Unk_main_SubState *s) { return s->m_48 == 2; }
static __forceinline bool IsTwo(Unk_main_Pair38 *p, s32 i) {
    bool r = false;
    if (i == 2) {
        if (Two(p->m_38[0]) && Two(p->m_38[1])) r = true;
    } else {
        r = p->m_38[i]->m_48 == 2 ? true : false;
    }
    return r;
}
extern "C" s32 sub_main_00371B54(s32 arg0) {
    return IsTwo(data_0062F830, arg0);
}
