//! DllBattle:0x00078FBC sub_DllBattle_00078FBC
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"

extern "C" s32 sub_DllBattle_0006487C(BtlCountdown *timer);

static __forceinline bool IsOver(Unk_DllBattle_vtable_000E51CC *time, s32 second) {
    if (!time->m_11f) {
        if (second) {
            if (sub_DllBattle_0006487C(&time->m_e0) < 0) return true;
        } else {
            if (sub_DllBattle_0006487C(&time->m_c8) < 0) return true;
        }
    }
    return false;
}

extern "C" bool sub_DllBattle_00078FBC(Unk_DllBattle_vtable_000E57E0 *self, s32 second) {
    TraceStep(0x1948);
    return IsOver(&self->m_190->m_650, second);
}
