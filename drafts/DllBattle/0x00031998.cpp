//@flags: fpreg
//! DllBattle:0x00031998 sub_DllBattle_00031998
#include "types.h"
#include "DllBattle/BtlExpCalc.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"

extern "C" {
u32 sub_DllBattle_0007A934(const Unk_DllBattle_PokeParam *mon, u32 id);
void sub_DllBattle_00000BC0(u16 species, u8 form);
u32 sub_DllBattle_00000BC8(u8 id);
u32 sub_DllBattle_000003C0(Unk_DllBattle_ItemTable *items, u16 item, s32 id);
void sub_DllBattle_000311F0(void *self, Unk_DllBattle_317C8_Setup *setup, BtlExpParty *party, const Unk_DllBattle_PokeParam *target, u32 exp, BtlExpGain *gains);
}

// one value of the personal data of a species and form
static inline u32 GetPersonal(u32 species, u32 form, u8 id) {
    sub_DllBattle_00000BC0(species, form);
    return sub_DllBattle_00000BC8(id);
}

static __forceinline bool HasMet(const Unk_DllBattle_PokeParam *target, u8 id) {
    for (u8 i = 0; i < target->m_da; i++) {
        if (target->m_db[i] == id) {
            return true;
        }
    }
    return false;
}
static __forceinline void SetExp(Unk_DllBattle_317C8_Setup *setup, BtlExpParty *party, const Unk_DllBattle_PokeParam *target, u32 base, BtlExpGain *gains) {
    u32 count = party->m_count;
    for (u32 i = 0; i < count; i++) {
        const Unk_DllBattle_PokeParam *mon = party->Get(i);
        u32 hp = sub_DllBattle_0007A934(mon, 0xD);
        if (hp != 0) {
            bool shared = false;
            u32 exp = 0;
            bool met = HasMet(target, mon->m_19);
            if (met) {
                exp = base;
            }
            if (!met && setup->m_4->m_10->m_8c) {
                exp = base >> 1;
                if (exp == 0) {
                    exp = 1;
                }
                shared = true;
            }
            if (exp != 0) {
                gains[i].m_exp = exp;
                gains[i].m_shared = shared;
            }
        }
    }
}

static __forceinline bool Ask1(const u32 &base) {
    if (base == 0) {
        return true;
    }
    return false;
}

extern "C" bool sub_DllBattle_00031998(void *self, Unk_DllBattle_317C8_Setup *setup, BtlExpParty *party, const Unk_DllBattle_PokeParam *target, BtlExpGain *gains) {
    for (u32 i = 0; i < 6; i++) {
        gains[i].m_exp = 0;
        gains[i].m_boosted = false;
        gains[i].m_shared = false;
        gains[i].m_12 = true;
        gains[i].m_hp = gains[i].m_attack = gains[i].m_defense = gains[i].m_speed = gains[i].m_spAttack = gains[i].m_spDefense = 0;
    }
    u16 species0 = target->m_c;
    u8 form0 = target->m_153;
    u16 level = sub_DllBattle_0007A934(target, 0xF);
    u32 base = GetPersonal(species0, form0, 9) * level / 7;
    if (Ask1(base)) {
        base = 1;
    }
    if (setup->m_4->m_10->m_0 == 1) {
        base = base * 15 / 10;
    }
    SetExp(setup, party, target, base, gains);
    sub_DllBattle_000311F0(self, setup, party, target, base, gains);
    u32 count3 = party->m_count;
    for (u32 i = 0; i < count3; i++) {
        BtlExpGain *g = &gains[i];
        if (g->m_exp != 0) {
            const Unk_DllBattle_PokeParam *mon;
            BtlExpGain *gain = &gains[i];
            BtlExpParty *party_in1 = party;
            mon = party_in1->Get(i);
            u8 value[6];
            const BtlEffortRow rows[6] = {{10, 0, 0x126}, {11, 1, 0x121}, {12, 2, 0x122}, {13, 5, 0x125}, {14, 3, 0x123}, {15, 4, 0x124}};
            const u16 species = target->m_c;
            u32 form = target->m_153;
            u32 i = 0;
            do {
                value[i] = GetPersonal(species, form, rows[i].m_personalId);
                i++;
            } while (i < 6);
            if (mon->m_12 == 0xD7) {
                for (u32 i = 0; i < 6; i++) {
                    value[i] *= 2;
                }
            }
            for (u32 i = 0; i < 6; i++) {
                if (mon->m_12 == rows[i].m_item) {
                    value[i] += sub_DllBattle_000003C0(data_DllBattle_001092B0.m_items, rows[i].m_item, 3);
                }
            }
            s32 h0 = mon->m_10c[8];
            if (h0 != 0) {
                for (u32 i = 0; i < 6; i++) {
                    value[i] *= 2;
                }
            }
            for (u32 i = 0; i < 6; i++) {
                switch (rows[i].m_stat) {
                case 0:
                    gain->m_hp = value[i];
                    break;
                case 1:
                    gain->m_attack = value[i];
                    break;
                case 2:
                    gain->m_defense = value[i];
                    break;
                case 5:
                    gain->m_speed = value[i];
                    break;
                case 3:
                    gain->m_spAttack = value[i];
                    break;
                case 4:
                    gain->m_spDefense = value[i];
                    break;
                }
            }
        }
    }
    for (u32 i = 0; i < 6; i++) {
        if (gains[i].m_exp != 0) {
            return true;
        }
    }
    return false;
}
