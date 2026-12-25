//@flags: fpreg
//! 0x00361378 sub_main_00361378
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA70.h"

extern "C" void sub_main_00361378(Unk_main_0045xxxxObj *system, int slot, s32 anim, s32 value) {
    s32 anim_c = anim;
    s32 value_c = value;
    Unk_sub_main_004C8B20_Arg0 *view = system->m_1c[slot].m_0;
    if (sub_main_0016B670(view, anim_c) != 0) {
        sub_main_0011DA70(view, anim_c, value_c);
        return;
    }
}
