//! DllBattle:0x00088658 sub_DllBattle_00088658
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_00088658(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    u32 id;
    u32 on;
    sub_DllBattle_00000578(stream, &id, 1);
    sub_DllBattle_00000578(stream, &on, 1);
    Unk_DllBattle_Actor *actor = view->m_models[id & 0xff];
    if (actor != 0 && actor->vf38() != 0) {
        actor->vf70(on != 0);
    }
}
