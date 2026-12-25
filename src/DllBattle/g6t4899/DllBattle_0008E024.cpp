//@flags: O2
//! DllBattle:0x0008E024 sub_DllBattle_0008E024
#include "DllBattle/EffectCommand.h"
#include "DllBattle/Unk_DllBattle_ArgCtx.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/sub_DllBattle_00001D08.h"
extern "C" void sub_DllBattle_0008E024(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, const Unk_DllBattle_ArgCtx *arg) {
    Unk_DllBattle_vtable_000E57E0 *view_c = view;
    Unk_DllBattle_Stream *stream_c = stream;
    struct { s32 sp0; s32 sp4; } spf_0;
    s32 group = arg->m_c;
    sub_DllBattle_00000578(stream_c, &spf_0.sp0, 1);
    sub_DllBattle_00000578(stream_c, &spf_0.sp4, 1);
    s32 num = view_c->m_328[group];
    for (s32 i = 0; i < num; i++) {
        Unk_DllBattle_Actor *actor = view_c->m_350[group][i];
        s32 on = spf_0.sp4;
        s32 no = spf_0.sp0 + 2;
        if (on != 0) {
            on = 1;
        }
        actor->m_130 = on;
        actor->m_12c->vf6(no);
        sub_DllBattle_00001D08(actor->m_12c, 1.0f);
        actor->m_12c->m_128 = 0.0f;
    }
}
