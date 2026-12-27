#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_0007FE2C.h"
#include "DllBattle/Btl_WazaView.h"
#include "proto/sub_DllBattle_000004A0.h"

static __forceinline void Call1(s32 a0, s32 a1, const s32 &a2) { sub_DllBattle_000003A8(a0, a1, a2); }
//~ DllBattle:0x00089228 sub_DllBattle_00089228
extern "C" u32 sub_DllBattle_00089228(Unk_DllBattle_7FE2C *self)
{
    Unk_DllBattle_PokeParam *poke = self->m_1c;
    u32 i = 0;
    u8 n = poke->m_152;
    while (i < n) {
        if ((u32)poke->m_152 <= (i & 0xff)) {
            s32 kept1 = 0;
            s32 a_38 = kept1;
            Call1(kept1, a_38, kept1);
        }
        if (sub_DllBattle_000004A0(poke->m_116[i & 0xff].m_6, 3) != 0) {
            return 1;
        }
        i = i + 1;
    }
    return 0;
}
