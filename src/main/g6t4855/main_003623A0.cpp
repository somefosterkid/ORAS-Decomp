//! 0x003623A0 sub_main_003623A0
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_004C8E40.h"

extern "C" f32 sub_main_003623A0(Unk_main_vtable_005DCC80_Target *system, s32 slot, s32 anim) {
    s32 anim2 = anim;  // needed for the match
    Unk_sub_main_004C8B20_Arg0 *view = system->m_1c[slot].m_0;
    if (sub_main_0016B670(view, anim2) == 0) {
        return 0.0f;
    }
    return sub_main_004C8E40(view, anim2);
}
