//! DllBattle:0x00081CA4 sub_DllBattle_00081CA4
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_ArgCtx.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_00081CA4(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, const Unk_DllBattle_ArgCtx *cmd) {
    s32 value;
    s32 index;
    s32 count;
    s32 value2;
    s32 index2;
    index = cmd->m_c;
    sub_DllBattle_00000578(stream, &value, 1);
    index2 = 0;
    count = view->m_328[index];
    if (count > 0) {
        do {
            value2 = value;
            if (value2 != 0) {
                value2 = 1;
            }
            view->m_350[index][index2]->vf32(value2);
            index2 += 1;
        } while (index2 < count);
    }
}
