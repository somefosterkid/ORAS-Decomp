//! DllBattle:0x000CBBC0 sub_DllBattle_000CBBC0
#include "types.h"
#include "DllBattle/Btl_Rec38.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"

extern "C" void sub_DllBattle_000CBBC0(Btl_Rec38 *factor, Btl_MonCtx *flow, u32 pokemon, u32 *work)
{
    u32 *work_c = work;
    Btl_MonCtx *flow_c = flow;
    u32 pokemon_c2 = pokemon;
    u32 pokemon_c = pokemon_c2;
    Unk_DllBattle_PokeParam *mon;
    u32 who;

    who = sub_DllBattle_00071668(3);
    if (who == pokemon_c) {
        mon = sub_DllBattle_00058C4C(flow_c, pokemon_c);
        *work_c = (u32)((s16)mon->m_12 != 0);
    }
}
