//! DllBattle:0x000879AC sub_DllBattle_000879AC
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/sub_DllBattle_00001CE0.h"
#include "DllBattle/sub_DllBattle_00059258.h"

extern "C" void sub_DllBattle_000879AC(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    Unk_DllBattle_Stream *s = stream;  // needed for the match
    u32 id;
    s32 flag;
    sub_DllBattle_00000578(s, &id, 1);
    sub_DllBattle_00000578(s, &flag, 1);
    if (flag != 0) {
        s32 k0 = 0;
        u32 slot = id & 0xff;
        if (view->vf56() == 0) {
            if (view->m_models[slot]->m_170 == 0x19) {
                sub_DllBattle_00001CE0(slot >> 1, 0x11d20ea0, 0);
                view->m_4bc[slot >> 1] = true;
                view->field_4B8[slot >> 1] = false;
                return;
            }
            sub_DllBattle_00059258(view, slot, k0, 3);
        }
        return;
    }
    sub_DllBattle_00059258(view, id & 0xff, 0, 1);
}
