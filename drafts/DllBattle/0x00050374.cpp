//! DllBattle:0x00050374 sub_DllBattle_00050374
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
extern "C" s32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" u32 sub_DllBattle_000657BC(u32 id);
extern u8 data_DllBattle_001092B0[];
static __forceinline Btl_Condition Turns(u8 turns) { Btl_Condition c; c.raw = 0; c.type = 2; c.turns = turns; c.value = 0; return c; }
static __forceinline Btl_Condition Poke(u8 poke) { Btl_Condition c; c.raw = 0; c.type = 3; c.turns = poke; return c; }
extern "C" void sub_DllBattle_00050374(u32 id, Unk_DllBattle_PokeParam *poke, Btl_Condition *out) {
    if (id < 6) {
        out->raw = sub_DllBattle_000657BC((u8)id);
        return;
    }
    out->raw = 0;
    switch (id) {
    case 7:
        *out = Poke(poke->m_19);
        break;
    case 6:
        *out = Turns(sub_DllBattle_000003E0(*(void **)(data_DllBattle_001092B0 + 0x54), 4) + 2);
        break;
    default:
        out->raw = 1;
        break;
    }
}
