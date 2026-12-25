//! DllBattle:0x0003FF10 sub_DllBattle_0003FF10
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_00037334.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
static __forceinline bool IsDone(Unk_DllBattle_this_00037334 *t) {
    if (!t->m_4) return true;
    if (!t->m_1BC) {
        if (t->m_1B0 < t->m_1B4) return false;
        return true;
    }
    return false;
}
extern "C" s32 sub_DllBattle_0003FF10(Unk_DllBattle_vtable_000E57E0 *arg0) {
    Unk_DllBattle_this_00037334 *t = arg0->m_2b0[0];
    return IsDone(t);
}
