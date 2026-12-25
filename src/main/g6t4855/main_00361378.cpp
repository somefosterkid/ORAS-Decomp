//@flags: fpreg
//! 0x00361378 sub_main_00361378
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA70.h"

extern "C" void sub_main_00361378(Unk_main_vtable_005DCC80_Target *system, int slot, s32 anim, s32 value) {
    s32 anim2 = anim;  // needed for the match
    s32 value2 = value;  // needed for the match
    Unk_sub_main_004C8B20_Arg0 *view = system->m_1c[slot].m_0;
    if (sub_main_0016B670(view, anim2) != 0) {
        sub_main_0011DA70(view, anim2, value2);
        return;
    }
}
