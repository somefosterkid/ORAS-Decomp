//! DllBattle:0x0008D4F0 sub_DllBattle_0008D4F0
#include "DllBattle/EffectCommand.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/sub_DllBattle_0007466C.h"
#include "DllBattle/sub_DllBattle_00074614.h"
static __forceinline u32 Call1(Unk_DllBattle_vtable_000E57E0 *const &a0, const u32 &a1, const s32 &a2, const s32 &a3) {
    return sub_DllBattle_0007466C(a0, a1, a2, a3);
}
extern "C" void sub_DllBattle_0008D4F0(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    u32 id;
    u32 motion;
    s32 keep;
    sub_DllBattle_00000578(stream, &id, 1);
    sub_DllBattle_00000578(stream, &motion, 1);
    sub_DllBattle_00000578(stream, &keep, 1);
    Unk_DllBattle_ActorBase *actor = sub_DllBattle_00074614(view, Call1(view, id, 0, 0));
    if (actor != 0 && actor->vf38() != 0) {
        actor->vf56((u8)motion);
        actor->vf55(0);
        if (keep == 1) {
            actor->m_c4 = 0x13;
        }
    }
}
