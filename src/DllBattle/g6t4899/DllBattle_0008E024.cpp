//@flags: O2
//! DllBattle:0x0008E024 sub_DllBattle_0008E024
#include "DllBattle/EffectCommand.h"
#include "DllBattle/Unk_DllBattle_ArgCtx.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/sub_DllBattle_00001D08.h"
extern "C" void sub_DllBattle_0008E024(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, const Unk_DllBattle_ArgCtx *arg) {
    Unk_DllBattle_vtable_000E57E0 *view2 = view;  // needed for the match
    struct { s32 value; s32 value2; } spf_0;
    s32 group = arg->m_c;
    sub_DllBattle_00000578(stream, &spf_0.value, 1);
    sub_DllBattle_00000578(stream, &spf_0.value2, 1);
    s32 num = view2->m_328[group];
    for (s32 i = 0; i < num; i++) {
        Unk_DllBattle_Actor *actor = view2->m_350[group][i];
        s32 on = spf_0.value2;
        s32 no = spf_0.value + 2;
        if (on != 0) {
            on = 1;
        }
        actor->m_130 = on;
        actor->m_12c->vf6(no);
        sub_DllBattle_00001D08(actor->m_12c, 1.0f);
        actor->m_12c->m_128 = 0.0f;
    }
}
