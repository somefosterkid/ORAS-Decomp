//@flags: fpreg
//! DllBattle:0x0007A5C4 sub_DllBattle_0007A5C4
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_000003A8.h"

extern "C" u32 sub_DllBattle_00077808(u32 cont);
extern "C" void sub_DllBattle_00079B48(u32 *out, u32 move, u32 target, u32 a3);

static __forceinline u32 GetStoredMove(const Unk_DllBattle_PokeParam *poke)
{
    u32 move = poke->m_160;
    if (move != 0 && poke->m_116[0].m_6 != move && poke->m_116[1].m_6 != move) {
    }
    return move;
}

extern "C" u32 sub_DllBattle_0007A5C4(void *unused, Unk_DllBattle_PokeParam *poke, u32 *out)
{
    Unk_DllBattle_PokeParam *poke_s = poke;
    if (sub_DllBattle_0007A934(poke_s, 0xd) == 0) {
        if (out) {
            *out = 0;
        }
    } else if (poke->m_169[1] & 0x10) {
        if (out) {
            *out = (*out & ~0xF) | 7;
        }
    } else if (poke->m_1c[25] & 7) {
        u32 move = sub_DllBattle_00077808(poke->m_1c[25]);
        u8 target = poke->m_15e;
        const u32 limit = 0x26E;
        if (move == 0 || move >= 0x26E) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (out) {
            sub_DllBattle_00079B48(out, move, target, 0);
        }
    } else if (poke->m_1c[26] & 7) {
        u8 target = poke->m_15e;
        u32 move = GetStoredMove(poke);
        if (out) {
            sub_DllBattle_00079B48(out, move, target, 0);
        }
    } else {
        return 0;
    }
    return 1;
}
