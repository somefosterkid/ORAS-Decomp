//! DllBattle:0x0007CAF8 sub_DllBattle_0007CAF8
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" s32 sub_DllBattle_0007CAF8(Unk_DllBattle_struct_000367EC *self, s32 *compare) {
    s32 a = sub_DllBattle_0007A934(self->m_1c, 0xF);
    s32 b = sub_DllBattle_0007A934(self->m_20, 0xF);
    switch (*compare) {
    default: if (a < b) return 1; break;
    case 0: if (a > b) return 1; break;
    case 2: if (a == b) return 1; break;
    }
    return 0;
}
