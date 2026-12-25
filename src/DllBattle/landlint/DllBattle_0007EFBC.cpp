//! DllBattle:0x0007EFBC sub_DllBattle_0007EFBC
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0007C5F0.h"
#include "DllBattle/Btl_SeGate.h"

extern "C" void sub_DllBattle_0007EFBC(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    s32 value;
    sub_DllBattle_00000578(stream, &value, 1);
    sub_DllBattle_0007C5F0(view, value != 0, 0);
    if (value == 0) {
        return;
    }
    Unk_DllBattle_VoiceStep *state = view->field_19C;
    if (state->m_1e != 0) {
        return;
    }
    state->m_20 = -1;
    switch (state->m_0->vf73()->m_2) {
    case 2:
        state->m_20 = 0xA0003;
        break;
    case 5:
        state->m_20 = 0xA0014;
        break;
    case 3:
        state->m_20 = 0xA0007;
        break;
    case 4:
    case 7:
        state->m_20 = 0xA005A;
        break;
    case 0:
    case 1:
    case 6:
        break;
    }
    if (state->m_20 != -1) {
        sub_DllBattle_00000240(state->m_20, 0x3C, 0xA, 0);
        state->m_1e = 1;
    }
}
