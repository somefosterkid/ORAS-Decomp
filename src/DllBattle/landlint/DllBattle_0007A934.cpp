//! DllBattle:0x0007A934 sub_DllBattle_0007A934
#include "types.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_0006783C.h"
#include "DllBattle/sub_DllBattle_00000420.h"
#include "proto/sub_DllBattle_0007A8BC.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "BattleTeamLink.h"

extern "C" u32 sub_DllBattle_0007A934(void *mon, s32 id) {
    Unk_DllBattle_PokeParam *self = static_cast<Unk_DllBattle_PokeParam *>(mon);
    u16 value;
    u8 stage;
    u32 kind = sub_DllBattle_0006783C(self, id);
    switch (kind) {
    case 8:
        value = (u16) sub_DllBattle_0007A8BC(self, kind);
        stage = self->m_rank[0];
        if (stage < 0xD) {
            const u8 *row = data_DllBattle_000DC410[stage];
            const u8 *ratio = row;
            u16 scaled = ratio[0] * value;
            return sub_DllBattle_00000420(scaled, ratio[1]);
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return value;
    case 9:
        value = (u16) sub_DllBattle_0007A8BC(self, kind);
        stage = self->m_rank[1];
        if (stage < 0xD) {
            const u8 *row = data_DllBattle_000DC410[stage];
            const u8 *ratio = row;
            u16 scaled = ratio[0] * value;
            return sub_DllBattle_00000420(scaled, ratio[1]);
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return value;
    case 10:
        value = (u16) sub_DllBattle_0007A8BC(self, kind);
        stage = self->m_rank[2];
        if (stage < 0xD) {
            const u8 *row = data_DllBattle_000DC410[stage];
            const u8 *ratio = row;
            u16 scaled = ratio[0] * value;
            return sub_DllBattle_00000420(scaled, ratio[1]);
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return value;
    case 11:
        value = (u16) sub_DllBattle_0007A8BC(self, kind);
        stage = self->m_rank[3];
        if (stage < 0xD) {
            const u8 *row = data_DllBattle_000DC410[stage];
            const u8 *ratio = row;
            u16 scaled = ratio[0] * value;
            return sub_DllBattle_00000420(scaled, ratio[1]);
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return value;
    case 12:
        value = (u16) sub_DllBattle_0007A8BC(self, kind);
        stage = self->m_rank[4];
        if (stage < 0xD) {
            const u8 *row = data_DllBattle_000DC410[stage];
            const u8 *ratio = row;
            u16 scaled = ratio[0] * value;
            return sub_DllBattle_00000420(scaled, ratio[1]);
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return value;
    case 1:
        return self->m_rank[0];
    case 2:
        return self->m_rank[1];
    case 3:
        return self->m_rank[2];
    case 4:
        return self->m_rank[3];
    case 5:
        return self->m_rank[4];
    case 6:
        return self->m_rank[5];
    case 7:
        return self->m_rank[6];
    case 15:
        return self->unk_16[2];
    case 18:
        return self->m_100[3];
    case 13:
        return self->m_10;
    case 14:
        return self->m_e;
    case 20:
        return self->unk_1A;
    case 17:
        if (self->m_1c[16] & 7) {
            return 0;
        }
        return self->m_14e;
    case 19:
        return self->m_8;
    case 0:
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    case 16:
        return self->m_14e;
    }
}
