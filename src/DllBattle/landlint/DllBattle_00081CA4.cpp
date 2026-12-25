//! DllBattle:0x00081CA4 sub_DllBattle_00081CA4
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_ArgCtx.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_00081CA4(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, const Unk_DllBattle_ArgCtx *cmd) {
    s32 sp0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r1;
    s32 var_r4;
    temp_r5 = cmd->m_c;
    sub_DllBattle_00000578(stream, &sp0, 1);
    var_r4 = 0;
    temp_r5_2 = view->m_328[temp_r5];
    if (temp_r5_2 > 0) {
        do {
            var_r1 = sp0;
            Unk_DllBattle_Actor *actor = view->m_350[temp_r5][var_r4];
            if (var_r1 != 0) {
                var_r1 = 1;
            }
            actor->vf32(var_r1);
            var_r4 += 1;
        } while (var_r4 < temp_r5_2);
    }
}
