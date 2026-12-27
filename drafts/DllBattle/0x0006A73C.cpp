//@flags: fpreg
//! DllBattle:0x0006A73C sub_DllBattle_0006A73C
#include "types.h"
#include "proto/sub_DllBattle_00000828.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllField/FieldSysChain.h"

extern "C" {
void sub_DllBattle_00076B00(Unk_DllBattle_PokeParam *mon, u32 stat, u8 value);
void sub_DllBattle_00071F78(void *self, u8 kind, ...);
s32 sub_DllBattle_00000758(u32 *p, u32 a, u32 b);
void sub_DllBattle_0006D900(Unk_DllBattle_BtlSetup *self, s32 arg, s32 count, const u32 *args);
s32 sub_DllBattle_00078BD4(Unk_DllBattle_PokeParam *mon, u32 *exp, Unk_DllBattle_LevelUpInfo *info);
}

static __forceinline bool IsZero_00000828_2(Unk_main_vtable_005DE89C *p) {
    if (sub_DllBattle_00000828(p, 2) == 0) {
        return true;
    }
    return false;
}

static __forceinline Unk_DllBattle_PokeParam *GetRewardMon(Unk_00061A04_0007C71C *party, u32 i) {
    Unk_DllBattle_PokeParam *mon = i < party->m_count ? party->m_values[i] : 0;
    if (mon && !IsZero_00000828_2(mon->m_0)) {
        mon = 0;
    }
    return mon;
}

static __forceinline void AddExp(Unk_DllBattle_BtlSetup *const &self, Unk_DllBattle_PokeParam *mon, u32 exp) {
    u32 rest = exp;
    while (sub_DllBattle_00078BD4(mon, &rest, &self->m_dcc)) {
    }
}

static __forceinline void CountExp(Unk_DllBattle_BtlSetup *self, u32 exp) {
    Unk_DllBattle_BtlRule *rule = self->m_4->m_10;
    if (rule->m_4b != 1) {
        sub_DllBattle_00000758(&rule->m_7c->m_0->m_1c8d4, 0x1e, exp);
    }
}

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}

static __forceinline void PutEffort(CmdPacketBuf *buf, u8 id, u8 hp, u8 atk, u8 def, u8 spa, u8 spd, u8 spe) {
    sub_DllBattle_00071F78(buf, 0x33, id, hp, atk, def, spa, spd, spe);
}

extern "C" bool sub_DllBattle_0006A73C(Unk_DllBattle_BtlSetup *self, Unk_00061A04_0007C71C *party,
                                       Unk_DllBattle_ExpReward *rewards) {
    bool addedNow = false;
    Unk_DllBattle_PokeParam * mon_in;
    Unk_DllBattle_PokeParam * mon_in_2;
    bool result = false;
    for (u32 i = 0; i < 6; i++) {
        s8 now = 0;
        u32 exp = 0;
        Unk_DllBattle_PokeParam *mon = GetRewardMon(party, (u8)i);
        mon_in = mon;
        if (mon_in) {
            if (IsDead(mon_in) || !rewards[i].m_0) {
                continue;
            }
            if ((s32)sub_DllBattle_0007A934(mon_in, 0xf) < 100) {
                Unk_DllBattle_ExpReward * h5 = rewards;
                now = h5[i].m_12 != 0;
                exp = rewards[i].m_0;
            }
        }
        if (mon_in) {
            s32 h2 = 0;
            u8 id = mon_in->m_19;
            sub_DllBattle_00076B00(mon_in, h2, rewards[i].m_4);
            sub_DllBattle_00076B00(mon_in, 1, rewards[i].m_6);
            sub_DllBattle_00076B00(mon_in, 2, rewards[i].m_8);
            sub_DllBattle_00076B00(mon_in, 3, rewards[i].m_c);
            sub_DllBattle_00076B00(mon_in, 4, rewards[i].m_e);
            sub_DllBattle_00076B00(mon_in, 5, rewards[i].m_a);
            PutEffort(self->m_c, mon_in->m_19, rewards[i].m_4, rewards[i].m_6, rewards[i].m_8, rewards[i].m_c, rewards[i].m_e, rewards[i].m_a);
            sub_DllBattle_00071F78(self->m_c, 0x4e, id);
            if (exp) {
                if (!now) {
                    s32 h3 = 0xFFFF0000;
                    s8 h4 = rewards[i].m_10;
                    u16 h6 = (s16)h3;
                    sub_DllBattle_0007132C(self->m_c, 0x39, h4 ? 0x2c : 0x2b, id, (u8)exp, h6);
                    AddExp(self, mon_in, exp);
                    sub_DllBattle_00071F78(self->m_c, 0x4d, id, exp);
                } else {
                    addedNow = true;
                }
                CountExp(self, (u8)exp);
                result = true;
            }
        }
    }
    if (addedNow) {
        sub_DllBattle_0006D900(self, 0x2d, 0, 0);
        for (u32 i = 0; i < 6; i++) {
            u32 exp = 0;
            s8 now = 0;
            Unk_DllBattle_PokeParam *mon = GetRewardMon(party, (u8)i);
            if (mon) {
                mon_in_2 = mon;
                if (IsDead(mon_in_2) || !rewards[i].m_0) {
                    continue;
                }
                if ((s32)sub_DllBattle_0007A934(mon, 0xf) < 100) {
                    exp = rewards[i].m_0;
                    now = rewards[i].m_12 != 0;
                }
            }
            Unk_DllBattle_BtlSetup * h0 = self;
            if (exp && now) {
                AddExp(self, mon, exp);
                CmdPacketBuf * h1 = h0->m_c;
                sub_DllBattle_00071F78(h1, 0x4d, mon->m_19, exp);
            }
        }
    }
    return result;
}
