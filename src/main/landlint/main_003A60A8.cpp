//! 0x003A60A8 sub_main_003A60A8
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
#include "Unk_main_small_00353EDC.h"
#include "gdata/main.h"
static __forceinline bool Over(Unk_main_vtable_005DE3CC *p) {
    if (p->m_29 <= p->m_28) {
        if (++p->m_29 <= p->m_28) return false;
    }
    return true;
}
static __forceinline bool Busy(Unk_main_vtable_005DE3CC *p) {
    return p->m_94 == 2 && p->vf7() != 0;
}
extern "C" s32 sub_main_003A60A8(Unk_main_vtable_005DE3CC *self) {
    switch (self->m_18) {
    default:
        for (;;) {
            if (data_006173F0.m_6c != 0) {
                ((s32 (*)(u8 *)) data_006173F0.m_6c)(data_005A55FC);
            }
        }
    case 0:
        return 1;
    case 2:
        return Over(self);
    case 1:
        if (Busy(self)) {
            return 1;
        }
        return 0;
    case 3:
        if (Busy(self)) {
            return 1;
        }
        return Over(self);
    }
}
