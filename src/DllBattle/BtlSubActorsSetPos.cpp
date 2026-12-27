//@flags: fpregO2
//~ DllBattle:0x0008A8F8 sub_DllBattle_0008A8F8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"
#include "DllBattle/EffectCommand.h"
#include "DllBattle/sub_DllBattle_0005D04C.h"

extern "C" void sub_DllBattle_0008A8F8(Unk_DllBattle_Stream *reader, Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_ActorCmd *cmd)
{
    u32 group = cmd->m_c;
    s32 frames = cmd->m_8 - cmd->m_4;
    Vec3 pos;
    s32 mirror[2];
    sub_DllBattle_00001C50(reader, &pos, 1);
    sub_DllBattle_00000578(reader, mirror, 1);
    s32 i = 0;
    s32 n = view->m_328[group];
    if (0 >= n) {
        return;
    }
    do {
        Unk_DllBattle_Actor *actor = view->m_350[group][i];
        char on = 0;
        if (mirror[0] != 0) {
            on = view->m_261;
        }
        if (mirror[0] != 0 && on != 0) {
            actor->vf34(1);
        }
        if (actor == 0) {
            i = i + 1;
        } else {
            if (frames == 0) {
                actor->vf3(&pos);
            } else {
                sub_DllBattle_0005D04C(view->field_194, actor, actor->vf2(), &pos, frames);
            }
            i = i + 1;
        }
    } while (i < n);
}
