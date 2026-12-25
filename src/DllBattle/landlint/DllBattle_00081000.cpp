//! DllBattle:0x00081000 sub_DllBattle_00081000
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_00081000(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view) {
    struct { s32 value3; s32 value4; } spf_0;
    s32 index;
    s32 value;
    sub_DllBattle_00000578(stream, &spf_0.value3, 1);
    sub_DllBattle_00000578(stream, &spf_0.value4, 1);
    value = spf_0.value4;
    s32 value2 = view->m_6d4[spf_0.value3];
    index = value2;
    if (value != 0) {
        value = 1;
    }
    spf_0.value3 = index;
    view->m_118[index]->vf32(value);
}
