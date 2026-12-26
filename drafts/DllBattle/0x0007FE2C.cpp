//@flags: noai
//! DllBattle:0x0007FE2C sub_DllBattle_0007FE2C
#include "types.h"
#include "DllBattle/Unk_DllBattle_0007FE2C.h"
extern "C" u8 sub_DllBattle_00062210(Unk_DllBattle_7FE2C* self, u32 key);
u32 Btl_Sub75B9C(Unk_DllBattle_Ctx* ctx, u8 i);
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *arg0) {
    s32 var_r0;

    if (arg0->m_1c[1] & 7) {
        return 1;
    }
    if (arg0->m_1c[2] & 7) {
        return 2;
    }
    if (arg0->m_1c[3] & 7) {
        return 3;
    }
    if (arg0->m_1c[4] & 7) {
        return 4;
    }
    var_r0 = arg0->m_1c[5] & 7;
    if (var_r0 != 0) {
        var_r0 = 5;
    }
    return var_r0;
}

static inline bool Find(Unk_DllBattle_Party* party, u32 i)
{
    u8 count = party->m_18;
    for (; i < count; i++) {
        if (sub_DllBattle_0007399C(party->get(i)) != 0) {
            return true;
        }
    }
    return false;
}

extern "C" bool sub_DllBattle_0007FE2C(Unk_DllBattle_7FE2C* self, u32* key)
{
  Unk_DllBattle_7FE2C* self_l = self;
  u32* key_l = key;
    u32 n = sub_DllBattle_00062210(self_l, *key_l);
    u8 slot = self_l->m_0->get(n);
    Unk_DllBattle_Party* party = self_l->m_8->get(slot);
    return !Find(party, Btl_Sub75B9C(reinterpret_cast<Unk_DllBattle_Ctx*>(self_l->m_0), slot));
}
