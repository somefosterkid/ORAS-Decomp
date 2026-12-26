//! DllBattle:0x0000F0B0 sub_DllBattle_0000F0B0
#include "types.h"
#include "DllBattle/sub_DllBattle_000003E0.h"
#include "DllBattle/Unk_DllBattle_F0B0Obj.h"

extern "C" s32 sub_DllBattle_0000F0B0(Unk_DllBattle_F0B0Obj *self) {
    u8 v = self->m_cc;
    u32 r = sub_DllBattle_000003E0(self->m_58, 0x64);
    switch (v) {
    case 0:
        if (r < 30) v = 2; else if (r < 60) v = 1;
        break;
    default:
        if (r < 50) v = 1; else v = 2;
        break;
    case 2:
        if (r < 40) v = 1; else v = 0;
        break;
    case 1:
        if (r < 40) v = 2; else v = 0;
        break;
    }
    self->m_cc = v;
    Unk_DllBattle_F0B0Obj *a = self; // needed for the match
    a->m_a8 = &self->m_cc;
    a->m_ac = 1;
    return 1;
}
