//@flags: fpreg
//! DllBattle:0x00006F18 sub_DllBattle_00006F18
#include "types.h"
#include <string.h>
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_TrainerItems.h"

extern "C" u32 sub_DllBattle_000003A8(u32, u32, u32);
extern "C" s32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *, u32 item, s32 param);
extern "C" bool sub_DllBattle_00078818(const Unk_DllBattle_PokeParam *, u32 sick, u32 kind);
extern "C" u32 sub_DllBattle_00079794(const Unk_DllBattle_TrainerParty *);
extern "C" u32 sub_DllBattle_0007A934(const Unk_DllBattle_PokeParam *, u32 id);

static inline bool ItemHas(u32 item, u32 param)
{
    if (sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items, item, param) != 0) {
        return true;
    }
    return false;
}

static u32 ItemRank(u16 item)
{
    for (u32 i = 0; i < 6; i++) {
        const u16 *list = data_DllBattle_0010934C[i];
        for (u32 j = 0; list[j] != 0; j++) {
            if (list[j] == item) {
                return i + 1;
            }
        }
    }
    return 0;
}

static inline bool IsOn(const u8 (&bits)[3], u8 id)
{
    u32 n = id >> 3;
    u8 mask = 1 << (id & 7);
    return (mask & bits[n]) != 0;
}

static inline u32 SickWord(const Unk_DllBattle_PokeParam *mon, u8 sick)
{
    if (sick >= 0x26) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return mon->m_1c[sick];
}

static inline bool IsCureUseful(const Unk_DllBattle_PokeParam *mon, u16 item)
{
    for (u32 i = 0; i < 6; i++) {
        if (sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items, item, data_DllBattle_000DBE7A[i].m_param) != 0) {
            if (sub_DllBattle_00078818(mon, data_DllBattle_000DBE7A[i].m_id, 1)) {
                return true;
            }
        }
    }
    if (ItemHas(item, 0x26)) {
        u8 stage = mon->m_155;
        if (IsOn(mon->m_169, 9)) {
            stage += 2;
            if (stage > 3) {
                stage = 3;
            }
        }
        if (stage == 0) {
            return true;
        }
    }
    if (ItemHas(item, 0x1b)) {
        return true;
    }
    return false;
}

static bool IsBoostUseful(const Unk_DllBattle_PokeParam *mon, u16 item)
{
    for (u32 i = 0; i < 7; i++) {
        const Unk_DllBattle_ItemEffect &effect = data_DllBattle_000DBE86[i];
        if (ItemHas(item, effect.m_param) && (SickWord(mon, effect.m_id) & 7) == 0) {
            return true;
        }
    }
    return false;
}

extern "C" u16 sub_DllBattle_00006F18(Unk_DllBattle_TrainerItems *self, const Unk_DllBattle_PokeParam *mon, const Unk_DllBattle_TrainerParty *party)
{
    const u32 alive = sub_DllBattle_00079794(party);
    if ((SickWord(mon, 0x13) & 7) == 0) {
        s8 rank[4];
        memset(rank, -1, sizeof(rank));
        s8 best = -1;
        for (u32 i = 0; i < 4; i++) {
            if (alive > data_DllBattle_000DB267[i]) {
                break;
            }
            if (self->m_items[i] != 0) {
                if (sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items, self->m_items[i], 0x2b)) {
                    u32 hp = sub_DllBattle_0007A934(mon, 0xd);
                    u32 quarter = sub_DllBattle_0007A934(mon, 0xe) / 4;
                    u32 h0 = hp;
                    if (quarter >= h0) {
                        rank[i] = ItemRank(self->m_items[i]);
                    }
                } else if (IsCureUseful(mon, self->m_items[i])) {
                    rank[i] = ItemRank(self->m_items[i]);
                } else if (IsBoostUseful(mon, self->m_items[i])) {
                    rank[i] = ItemRank(self->m_items[i]);
                }
                if (rank[i] > best) {
                    best = rank[i];
                }
            }
        }
        if (best >= 0) {
            for (u32 i = 0; i < 4; i++) {
                if (rank[i] == best) {
                    u16 item = self->m_items[i];
                    self->m_items[i] = 0;
                    return item;
                }
            }
        }
    }
    return 0;
}
