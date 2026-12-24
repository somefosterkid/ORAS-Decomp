//@flags: fpreg
//! DllBattle:0x0000E0B4 sub_DllBattle_0000E0B4 //@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "BattleTeamLink.h"
extern "C" bool sub_DllBattle_00079B78(void *self, Unk_DllBattle_PokeParam *poke, u16 waza, int flag);
static inline bool MoveFlag(const Unk_DllBattle_PokeParam *p, u32 i) {
    if (i < p->m_152) {
        return p->m_116[i].m_8 != 0;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
extern "C" u32 sub_DllBattle_0000E0B4(void *self, Unk_DllBattle_PokeParam *poke, u8 *out) {
    u32 ret = 4;
    u8 n = poke->m_152;
    u8 i;
    for (i = 0; i < n; i++) {
        if (MoveFlag(poke, i)) {
            out[i] = !sub_DllBattle_00079B78(self, poke, poke->m_116[i].m_6, 0);
            if (ret == 4) {
                if (out[i]) {
                    ret = i;
                }
            }
        } else {
            out[i] = 0;
        }
    }
    for (; i < 4; i++) {
        out[i] = 0;
    }
    return ret;
}
