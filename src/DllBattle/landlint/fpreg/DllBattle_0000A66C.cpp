//@flags: fpreg
//! DllBattle:0x0000A66C sub_DllBattle_0000A66C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_000003E0.h"
#include "DllBattle/sub_DllBattle_00000438.h"
#include "proto/sub_DllBattle_00000440.h"
#include "DllBattle/sub_DllBattle_00076D1C.h"
#include "proto/sub_DllBattle_00076DB0.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_00076E3C.h"
#include "DllBattle/sub_DllBattle_00076EF4.h"
#include "DllBattle/sub_DllBattle_0000CC50.h"
#include "DllBattle/sub_DllBattle_0001011C.h"
#include "DllBattle/sub_DllBattle_00010750.h"
#include "DllBattle/sub_DllBattle_0000E1A0.h"
static __forceinline u32 GetTurnValue(u32 flags) {
    if (((u32) (flags & 7)) == 2 || ((u32) (flags & 7)) == 4) {
        return (flags << 23) >> 26;
    }
    return 0;
}

static __forceinline u16 GetMoveId(const Unk_DllBattle_PokeParam *poke, u8 index) {
    if (poke->m_152 <= index) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return poke->m_116[index].m_6;
}

static __forceinline bool CheckMoves(Unk_DllBattle_this_0000CBE0 *self, const Unk_DllBattle_PokeParam *poke, void *other) {
    s32 type = sub_DllBattle_00076DB0(other);
    u32 count = poke->m_152;
    u32 num = 0;
    for (u32 i = 0; i < count; i++) {
        u16 id = GetMoveId(poke, i);
        if (sub_DllBattle_00000438(id)) {
            if (sub_DllBattle_00076D1C(sub_DllBattle_00000440(id), type)) {
                return false;
            }
            num++;
        }
    }
    if (num >= 2) {
        if (sub_DllBattle_00076E3C(self, other, 8)) {
            if (sub_DllBattle_000003E0(&self->m_68, 3) < 2) {
                return true;
            }
        } else if (sub_DllBattle_00076E3C(self, other, 7)) {
            if (sub_DllBattle_000003E0(&self->m_68, 2) == 0) {
                return true;
            }
        }
    }
    return false;
}

extern "C" s32 sub_DllBattle_0000A66C(Unk_DllBattle_this_0000CBE0 *self, Unk_DllBattle_PokeParam *poke, void *other, u8 *out) {
    *out = 6;
    u32 flags = poke->m_1c[20];
    if (flags & 7) {
        s32 v_h = GetTurnValue(flags); if (poke->m_c8 + 1 == v_h) {
            return 1;
        }
    }
    if (self->m_0->m_rule->m_kind == 0 && sub_DllBattle_0007A934(other, 0x11) == 0x19 && !sub_DllBattle_00076EF4(self, poke, other, 8) && sub_DllBattle_00076E3C(self, other, 8) && sub_DllBattle_000003E0(&self->m_68, 3) < 2) {
        return 1;
    }
    if (CheckMoves(self, poke, other)) {
        return 1;
    }
    if (sub_DllBattle_0000CC50(self, poke, other) || sub_DllBattle_0001011C(self, poke, other, out) || sub_DllBattle_00010750(self, poke, out) || sub_DllBattle_0000E1A0(self, poke, other, out)) {
        return 1;
    }
    return 0;
}
