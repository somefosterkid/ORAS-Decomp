//! DllBattle:0x0008D834 sub_DllBattle_0008D834
#include "DllBattle/EffectCommand.h"
#include "DllBattle/BtlSendOutTask.h"
extern "C" void sub_DllBattle_0008D834(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    u32 id;
    s32 mode;
    sub_DllBattle_00000578(stream, &id, 1);
    sub_DllBattle_00000578(stream, &mode, 1);
    Unk_DllBattle_Actor *actor = view->m_models[id & 0xff];
    if (actor != 0 && actor->vf38() != 0) {
        if (mode == 0) {
            actor->vf68(0, 1);
            return;
        }
        actor->vf68(1, 0);
    }
}
