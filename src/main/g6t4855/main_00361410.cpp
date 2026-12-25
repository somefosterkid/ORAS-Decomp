//! 0x00361410 sub_main_00361410
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_00111AF4.h"

extern "C" void sub_main_00361410(Unk_main_vtable_005DCC80_Target *system, s32 slot, s32 anim, s32 a, s32 b) {
    Unk_main_vtable_005DCC80_Target *self = system;  // needed for the match
    f32 v = 0.0f;
    Unk_sub_main_004C8B20_Arg0 *view = self->m_1c[slot].m_0;
    if (sub_main_0016B670(view, anim) == 0) {
        sub_main_0011DA9C(view, anim, b);
    }
    sub_main_0011DA70(view, anim, a);
    sub_main_00111AF4(view, anim, v);
}
