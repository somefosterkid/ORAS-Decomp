//! DllBattle:0x0002BF60 sub_DllBattle_0002BF60
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"
typedef Unk_DllBattle_vtable_000E537C Obj;
static inline void SetShown(Obj *self, bool show) {
    if (self->vf38()) {
        self->m_part->vf18(show);
        self->m_part->vf16(show);
        if (show) self->vf36(1);
    }
    self->m_flag4e = show;
}
extern "C" void sub_DllBattle_0002BF60(Obj *self, bool show) {
    Unk_000E537C_Flags **f = &self->m_flags; u8 flag = (*f)->m_flag1ac; if (flag) {  // needed for the match
        if (self->vf38()) {
            SetShown(self, 0);
            self->m_part->vf16(1);
            if (self->m_sub) { self->m_sub->vf32(0); self->m_sub->m_part->vf16(1); }
        }
    } else {
        SetShown(self, show);
        if (self->m_sub) self->m_sub->vf32(show);
    }
}
