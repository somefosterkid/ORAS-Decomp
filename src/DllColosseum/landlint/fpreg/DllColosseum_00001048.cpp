//@flags: fpreg
//! DllColosseum:0x00001048 sub_DllColosseum_00001048
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"
#include "DllColosseum/sub_DllColosseum_00000288.h"
#include "DllColosseum/sub_DllColosseum_00000290.h"
#include "DllColosseum/sub_DllColosseum_00000298.h"

extern "C" void sub_DllColosseum_00001048(Unk_DllColosseum_vtable_00006998 *self) {
    Unk_DllColosseum_vtable_000069C4 *view = self->m_8;
    if (view != 0) {
        s32 i = 0;
        Unk_main_vtable_005DCD20_Obj *none = 0;
        for (; i < 4; i++) {
            Unk_sub_0041DCF8_Arg1 *anim = view->m_90[i];
            if ((anim != 0) && (sub_DllColosseum_00000288(view->m_8c, anim) == 0)) {
                return;
            }
        }
        Unk_DllColosseum_vtable_000069C4 *again = self->m_8;
        Unk_main_vtable_005DCD20_Obj *window = again->m_84;
        if (window != 0) {
            if (sub_DllColosseum_00000290(window) != 0) {
                return;
            }
            Unk_main_vtable_005DCD20_Obj *gone = again->m_84;
            if (gone != 0) {
                delete gone;
                again->m_84 = none;
            }
        }
    }
    s32 j = 0;
    do {
        if ((self->m_28->m_18[j] != 0) && (sub_DllColosseum_00000298(self->m_28->m_18[j]) != 0x1A) && (sub_DllColosseum_00000298(self->m_28->m_18[j]) != 0x1B)) {
            self->m_28->m_4 = 0x100B0;
        }
        j += 1;
    } while (j < 4);
    self->m_2c = 0x19;
}
