//! 0x00464BE8 sub_main_00464BE8
#include "types.h"
#include "Unk_main_vtable_005E0CD4.h"
#include "main/sub_main_001781B8.h"
#include "main/sub_main_00165CAC.h"
#include "main/sub_main_0012450C.h"
#include "main/sub_main_0012452C.h"

extern "C" s32 sub_main_00464BE8(Unk_main_vtable_005E0CD4 *self) {
    u64 v = sub_main_001781B8(0x55D);
    bool changed = self->m_18 != v;
    self->m_178 = changed;
    self->m_18 = v;
    self->m_28 = sub_main_00165CAC();
    bool on = false;
    s8 keep = self->m_178;
    u32 st = sub_main_0012450C();
    bool upd = true;
    if (st != 0) {
        st = sub_main_0012452C(st);
        on = st != 0;
        if (self->m_37 != st) {
            keep = 1;
        } else {
            upd = false;
        }
    }
    if (upd) {
        self->m_37 = st;
    }
    s32 r = on & ~keep;
    if (r == 0) {
        self->m_36 = on;
    }
    return r;
}
