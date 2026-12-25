//! DllBattle:0x0008C0B4 sub_DllBattle_0008C0B4
#include "DllBattle/EffectCommand.h"
#include "DllBattle/Unk_DllBattle_ArgCtx.h"
#include "DllBattle/BtlSendOutTask.h"
extern "C" void sub_DllBattle_0008C0B4(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, const Unk_DllBattle_ArgCtx *arg) {
    s32 on;
    s32 group = arg->m_c;
    sub_DllBattle_00000578(stream, &on, 1);
    s32 num = view->m_328[group];
    for (s32 i = 0; i < num; i++) {
        Unk_DllBattle_Actor *actor = view->m_350[group][i];
        s32 flag = on;
        if (flag != 0) {
            flag = 1;
        }
        actor->vf42(flag);
    }
}
