//@flags: fpregO2
//! DllBattle:0x00025800 sub_DllBattle_00025800
#include "types.h"
#include "DllBattle/Unk_DllBattle_ExpReward.h"

struct Unk_DllBattle_25800_Rule {
    u8 m_0;
    u8 pad_1[0xa8 - 1];
    u32 m_a8;
    u8 pad_ac[0xb3 - 0xac];
    u8 m_b3;
};
struct Unk_DllBattle_25800_Setup {
    u8 pad_0[0x10];
    Unk_DllBattle_25800_Rule *m_10;
    u8 pad_14[0x815 - 0x14];
    u8 m_815;
};
struct Unk_DllBattle_25800_Party {
    u8 m_0[0x1c];
};
struct Unk_DllBattle_25800_Table {
    u32 m_0;
    Unk_DllBattle_25800_Party m_4[4];
};
struct Unk_DllBattle_25800_Calc {
    u8 m_0[0x4574 - 0x4328];
};
struct Unk_DllBattle_25800 {
    u32 m_0;
    Unk_DllBattle_25800_Setup *m_4;
    Unk_DllBattle_25800_Table *m_8;
    u8 pad_c[0x108e - 0xc];
    u8 m_108e;
    u8 pad_108f[0x4328 - 0x108f];
    Unk_DllBattle_25800_Calc m_4328;
    Unk_DllBattle_ExpReward m_4574[6];
    Unk_DllBattle_ExpReward m_45ec[6];
};

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000277AC(Unk_DllBattle_25800 *, s32);
extern "C" void sub_DllBattle_00031998(Unk_DllBattle_25800_Calc *, Unk_DllBattle_25800 *, Unk_DllBattle_25800_Party *, void *, Unk_DllBattle_ExpReward *);
extern "C" s32 sub_DllBattle_0006A73C(Unk_DllBattle_25800 *, Unk_DllBattle_25800_Party *, Unk_DllBattle_ExpReward *);
extern "C" void *sub_DllBattle_00076BF0(Unk_DllBattle_25800_Table *, u32);

static __forceinline void Unk_DllBattle_25800_Clear(Unk_DllBattle_ExpReward &r) {
    r.m_0 = 0;
    r.m_10 = 0;
    r.unk_11 = 0;
    r.m_12 = 1;
    r.m_4 = r.m_6 = r.m_8 = r.m_a = r.m_c = r.m_e = 0;
}
static __forceinline void Unk_DllBattle_25800_Add(Unk_DllBattle_ExpReward &d, const Unk_DllBattle_ExpReward &s) {
    d.m_0 += s.m_0;
    d.m_4 += s.m_4;
    d.m_6 += s.m_6;
    d.m_8 += s.m_8;
    d.m_a += s.m_a;
    d.m_c += s.m_c;
    d.m_e = s.m_e + d.m_e;
    if (!d.m_10) d.m_10 = s.m_10;
    if (!s.unk_11) d.m_12 = 0;
}

static __forceinline bool Unk_F(const Unk_DllBattle_25800_Rule *r, u32 f) { return (r->m_a8 & f) != 0; }
static __forceinline bool Unk_G(const Unk_DllBattle_25800_Rule *r) { if (r->m_a8 & 0x200) return true; if (r->m_a8 & 0x2000) return true; return false; }
static __forceinline void Call1(s32 a0, s32 a1, s32 a2) { sub_DllBattle_000003A8(a0, a1, a2); }
extern "C" s32 sub_DllBattle_00025800(Unk_DllBattle_25800 *self, s32 arg1) {
    Unk_DllBattle_25800_Rule *rule = self->m_4->m_10;
    if ((rule->m_0 == 0 || rule->m_0 == 1) && rule->m_b3 == 0) {
        if (!Unk_F(rule, 0x200) && !Unk_F(rule, 0x2000) && self->m_108e != 0xa) {
            void *poke = sub_DllBattle_00076BF0(self->m_8, self->m_108e);
            if (poke) {
                sub_DllBattle_000277AC(self, arg1);
                Unk_DllBattle_25800_Table *table = self->m_8;
                u32 client = self->m_4->m_815;
                if (client >= 4) {
                    s32 arg2_2 = 0;
                    s32 arg4_1 = 0;
                    Call1(0, arg4_1, arg2_2);
                }
                Unk_DllBattle_25800_Party *party = &table->m_4[client];
                for (u32 i = 0; i < 6; i++) {
                    Unk_DllBattle_25800_Clear(self->m_45ec[i]);
                }
                Unk_DllBattle_25800_Party * arg3_1 = party;
                sub_DllBattle_00031998(&self->m_4328, self, party, poke, self->m_4574);
                for (u32 i2 = 0; i2 < 6; i2++) {
                    Unk_DllBattle_25800_Add(self->m_45ec[i2], self->m_4574[i2]);
                }
                return sub_DllBattle_0006A73C(self, arg3_1, self->m_45ec);
            }
        }
    }
    return 0;
}
