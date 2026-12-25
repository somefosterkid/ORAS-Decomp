//! DllBattle:0x0008E904 sub_DllBattle_0008E904
#include "DllBattle/EffectCommand.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/sub_DllBattle_00001930.h"
static void sub_DllBattle_0008E904_body(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, s32 k0) {
    s32 id;
    sub_DllBattle_00000578(stream, &id, 1);
    s32 motion = 0xC;
    Unk_DllBattle_Actor *actor;
    {
        s32 k = 13;
        actor = view->m_models[(u8)id];
        if (actor->vf38() != 0 && sub_DllBattle_00001930(actor->m_164, k) != 0) {
            motion = 0xD;
        }
    }
    actor->vf62(motion, 0);
    actor->vf55(0);
    actor->m_c4 = 0x13;
}
extern "C" void sub_DllBattle_0008E904(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    sub_DllBattle_0008E904_body(stream, view, 13);
}
