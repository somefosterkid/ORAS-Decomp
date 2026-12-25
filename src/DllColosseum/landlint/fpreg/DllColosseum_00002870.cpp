//@flags: fpreg
//! DllColosseum:0x00002870 sub_DllColosseum_00002870
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"
#include "DllColosseum/sub_DllColosseum_00000288.h"
#include "DllColosseum/sub_DllColosseum_00000368.h"
#include "DllColosseum/sub_DllColosseum_00000370.h"

static inline bool IsAllReady(Unk_DllColosseum_vtable_00006998 *self) {
    Unk_DllColosseum_vtable_000069C4 *view = self->m_8;
    for (s32 i = 0; i < 4; i++) {
        Unk_sub_0041DCF8_Arg1 *h = view->m_90[i];
        if (h != 0 && sub_DllColosseum_00000288(view->m_8c, h) == 0) {
            return false;
        }
    }
    return true;
}
static inline void Finalize(Unk_DllColosseum_vtable_00006998 *self) {
    Unk_DllColosseum_vtable_000069C4 *view = self->m_8;
    for (s32 i = 0; i < 4; i++) {
        Unk_sub_0041DCF8_Arg1 *h = view->m_90[i];
        if (h != 0) {
            sub_DllColosseum_00000368(view->m_8c, h, 0, 0);
        }
    }
    if (view->m_8c != 0) {
        delete view->m_8c;
        view->m_8c = 0;
    }
}
extern "C" s32 sub_DllColosseum_00002870(Unk_DllColosseum_vtable_00006998 *self) {
    if (self->m_8 != 0) {
        if (!IsAllReady(self)) {
            return 0;
        }
        Finalize(self);
        if (self->m_8 != 0) {
            delete self->m_8;
            self->m_8 = 0;
        }
        sub_DllColosseum_00000370(&self->m_10);
    }
    return 1;
}
