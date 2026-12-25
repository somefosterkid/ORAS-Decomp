//! DllBattle:0x00081000 sub_DllBattle_00081000
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_00081000(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    struct { s32 sp0; s32 sp4; } spf_0;
    s32 temp_r0;
    s32 var_r1;
    sub_DllBattle_00000578(stream, &spf_0.sp0, 1);
    sub_DllBattle_00000578(stream, &spf_0.sp4, 1);
    var_r1 = spf_0.sp4;
    s32 temp_r0_c = view->m_6d4[spf_0.sp0];
    temp_r0 = temp_r0_c;
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    spf_0.sp0 = temp_r0;
    view->m_118[temp_r0]->vf32(var_r1);
}
