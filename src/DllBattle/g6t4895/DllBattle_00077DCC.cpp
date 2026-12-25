//! DllBattle:0x00077DCC sub_DllBattle_00077DCC
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_000009B0.h"
#include "proto/sub_DllBattle_0007A770.h"

//! DllBattle:0x00077DCC sub_DllBattle_00077DCC
extern "C" u8 sub_DllBattle_00077DCC(Unk_DllBattle_Ctx *ctx, Unk_DllBattle_PokeParam *poke) {
    u8 t = ctx->m_10->unk_0;
    if (t != 0 && t != 1) return 0;
    if (sub_DllBattle_000009B0(poke->m_0) != 0) return 0;
    if (poke->m_c == 0x17E && poke->m_153 == 1) return 0;
    if (poke->m_c == 0x17F && poke->m_153 == 1) return 0;
    if (sub_DllBattle_0007A770(poke->m_19) == 0) return poke->m_154;
    return 0;
}
