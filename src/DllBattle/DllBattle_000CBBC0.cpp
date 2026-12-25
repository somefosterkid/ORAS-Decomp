//! DllBattle:0x000CBBC0 sub_DllBattle_000CBBC0
#include "types.h"
#include "DllBattle/Btl_Rec38.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"

extern "C" void sub_DllBattle_000CBBC0(Btl_Rec38 *factor, Btl_MonCtx *flow, u32 pokemon, u32 *work)
{
    u32 *work2 = work;
    Btl_MonCtx *flow2 = flow;  // needed for the match
    u32 pokemon2 = pokemon;  // needed for the match
    u32 pokemon3 = pokemon2;  // needed for the match
    Unk_DllBattle_PokeParam *mon;
    u32 who;

    who = sub_DllBattle_00071668(3);
    if (who == pokemon3) {
        mon = sub_DllBattle_00058C4C(flow2, pokemon3);
        *work2 = (u32)((s16)mon->m_12 != 0);
    }
}
