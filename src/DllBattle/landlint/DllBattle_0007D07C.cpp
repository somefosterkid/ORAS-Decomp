//! DllBattle:0x0007D07C sub_DllBattle_0007D07C
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000367EC.h"
#include "proto/sub_DllBattle_00076DB0.h"
#include "proto/sub_DllBattle_000004A0.h"
#include "DllBattle/sub_DllBattle_00076BF0.h"
#include "DllBattle/sub_DllBattle_00062210.h"
#include "BattleTeamLink.h"

extern "C" u32 sub_DllBattle_0007D07C(Unk_DllBattle_struct_000367EC *self, u32 *query) {
    s32 attacker;
    s32 value;
    u32 shifted;
    u32 first = *query;
    u32 kind = first;  // needed for the match
    attacker = sub_DllBattle_00076DB0(self->m_1c);
    value = sub_DllBattle_00076DB0(self->m_20);
    switch (kind) {
    case 1:
        return attacker & 0x1F;
    case 2:
        return (u32) (value << 0x16) >> 0x1B;
    case 3:
        shifted = attacker << 0x16;
        return shifted >> 0x1B;
    case 4:
        return sub_DllBattle_000004A0(self->m_c6, 0);
    case 5:
    case 7:
        value = sub_DllBattle_00076DB0(sub_DllBattle_00076BF0(self->m_8, sub_DllBattle_00062210(self, 2)));
        if (kind == 5) {
            return value & 0x1F;
        }
        shifted = value << 0x16;
        return shifted >> 0x1B;
    case 6:
    case 8:
        value = sub_DllBattle_00076DB0(sub_DllBattle_00076BF0(self->m_8, sub_DllBattle_00062210(self, 3)));
        if (kind != 6) {
            shifted = value << 0x16;
            return shifted >> 0x1B;
        }
        return value & 0x1F;
    case 0:
        return value & 0x1F;
    default:
        break;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
