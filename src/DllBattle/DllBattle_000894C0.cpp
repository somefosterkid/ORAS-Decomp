//! DllBattle:0x000894C0 sub_DllBattle_000894C0
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_this_00037334.h"
#include "DllBattle/sub_DllBattle_0007C0D8.h"

extern "C" void sub_DllBattle_000894C0(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    Unk_DllBattle_vtable_000E57E0 *v = view;  // needed for the match
    Vec3 scale;
    f32 rate;
    sub_DllBattle_00001C68(stream, &rate, 1);
    Unk_DllBattle_this_00037334 *actor = v->m_2b0[0];
    scale = actor->m_1F0;
    scale.x = scale.x * rate;
    scale.y = scale.y * rate;
    scale.z = scale.z * rate;
    sub_DllBattle_0007C0D8(v, &scale);
}
